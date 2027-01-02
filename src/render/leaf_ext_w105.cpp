#include "wow/render.h"
#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <smmintrin.h>
#include <wmmintrin.h>

template <typename T>
static inline T* PtrAt(uintptr_t addr) {
    return reinterpret_cast<T*>(addr);
}
template <typename T>
static inline const T* CPtrAt(uintptr_t addr) {
    return reinterpret_cast<const T*>(addr);
}

// 0x1403A0D47 (21B) - LeafExt_1403A0D47
uint64_t LeafExt_1403A0D47(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403A32AF (27B) - LeafExt_1403A32AF
uint64_t LeafExt_1403A32AF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (296LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(224ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403A558B (30B) - LeafExt_1403A558B
uint64_t LeafExt_1403A558B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rbx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rbx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rbx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(rbx);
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

// 0x1403A5658 (29B) - LeafExt_1403A5658
uint64_t LeafExt_1403A5658(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rdi, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rdi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rdi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(rdi);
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

// 0x1403AA2BB (196B) - LeafExt_1403AA2BB
uint64_t LeafExt_1403AA2BB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(227ULL));
L_1403AA2C1:;
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (4LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); r8 = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(2567483615ULL))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (1588LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = r10; uint64_t _r = static_cast<uint64_t>(_a + 1u); r10 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r10, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_1403AA2C1;
L_1403AA300:;
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r9) * 4LL) + (4LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r9) * 4LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); r8 = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r9) * 4LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(2567483615ULL))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r9) * 4LL) + -(908LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r9) * 4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a + 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r9, _b = static_cast<uint64_t>(623ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_1403AA300;
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2492LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); r8 = static_cast<uint32_t>(_r); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2496LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2492LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(2567483615ULL))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (1584LL)))); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2492LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1403AC68E (30B) - LeafExt_1403AC68E
uint64_t LeafExt_1403AC68E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403AC7C9 (19B) - LeafExt_1403AC7C9
uint64_t LeafExt_1403AC7C9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1403ACCD1 (19B) - LeafExt_1403ACCD1
uint64_t LeafExt_1403ACCD1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1403AD4B7 (27B) - LeafExt_1403AD4B7
uint64_t LeafExt_1403AD4B7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(rsi));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403B9543 (24B) - LeafExt_1403B9543
uint64_t LeafExt_1403B9543(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1403BF633 (27B) - LeafExt_1403BF633
uint64_t LeafExt_1403BF633(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1403CB5F2 (19B) - LeafExt_1403CB5F2
uint64_t LeafExt_1403CB5F2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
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

// 0x1403DD0E4 (21B) - LeafExt_1403DD0E4
uint64_t LeafExt_1403DD0E4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (576LL));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403E15B3 (19B) - LeafExt_1403E15B3
uint64_t LeafExt_1403E15B3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint64_t>(rdi);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1403E45CC (18B) - LeafExt_1403E45CC
uint64_t LeafExt_1403E45CC(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (720LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(744ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403E7ADD (17B) - LeafExt_1403E7ADD
uint64_t LeafExt_1403E7ADD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))));
    rax = static_cast<uint64_t>(rbx);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm0);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403E7B8C (17B) - LeafExt_1403E7B8C
uint64_t LeafExt_1403E7B8C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))));
    rax = static_cast<uint64_t>(rbx);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm0);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403E9DDD (18B) - LeafExt_1403E9DDD
uint64_t LeafExt_1403E9DDD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403EA032 (26B) - LeafExt_1403EA032
uint64_t LeafExt_1403EA032(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r15)))));
    { uint64_t _a = rbx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbx) * 8LL))), xmm0);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403EB198 (35B) - LeafExt_1403EB198
uint64_t LeafExt_1403EB198(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (1040LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (1032LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1403EB568 (35B) - LeafExt_1403EB568
uint64_t LeafExt_1403EB568(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (1040LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (1032LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1403EB875 (34B) - LeafExt_1403EB875
uint64_t LeafExt_1403EB875(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (6LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    { uint64_t _a = rcx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))); uint64_t _r = static_cast<uint64_t>(_a ^ _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rcx, _b = r11; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))), _b = rcx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(8LL))) = static_cast<uint64_t>(r10);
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

// 0x1403EE53F (25B) - LeafExt_1403EE53F
uint64_t LeafExt_1403EE53F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x1403EEAA3 (19B) - LeafExt_1403EEAA3
uint64_t LeafExt_1403EEAA3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403EF466 (16B) - LeafExt_1403EF466
uint64_t LeafExt_1403EF466(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x1403F0DF1 (19B) - LeafExt_1403F0DF1
uint64_t LeafExt_1403F0DF1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(rbx);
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

// 0x1403F0FF4 (31B) - LeafExt_1403F0FF4
uint64_t LeafExt_1403F0FF4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403F1005;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
L_1403F1005:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1403F1B5A (21B) - LeafExt_1403F1B5A
uint64_t LeafExt_1403F1B5A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403F5C72 (23B) - LeafExt_1403F5C72
uint64_t LeafExt_1403F5C72(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (1168LL))) = static_cast<uint64_t>(rdi);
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

// 0x1403F7B34 (25B) - LeafExt_1403F7B34
uint64_t LeafExt_1403F7B34(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (320LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (320LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(r14);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(136ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403FE461 (20B) - LeafExt_1403FE461
uint64_t LeafExt_1403FE461(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403FED65 (22B) - LeafExt_1403FED65
uint64_t LeafExt_1403FED65(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(160ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403FF175 (20B) - LeafExt_1403FF175
uint64_t LeafExt_1403FF175(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (224LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(176ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403FF6EB (19B) - LeafExt_1403FF6EB
uint64_t LeafExt_1403FF6EB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (248LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(208ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404004C5 (26B) - LeafExt_1404004C5
uint64_t LeafExt_1404004C5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(~(static_cast<uint32_t>(r8))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rdx) * 4LL) + (1280LL)))), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rdx) * 4LL) + (1280LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140405B07 (17B) - LeafExt_140405B07
uint64_t LeafExt_140405B07(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140405CB7 (17B) - LeafExt_140405CB7
uint64_t LeafExt_140405CB7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140407C02 (39B) - LeafExt_140407C02
uint64_t LeafExt_140407C02(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r12);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140407DE2 (39B) - LeafExt_140407DE2
uint64_t LeafExt_140407DE2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r12);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14040BBB1 (25B) - LeafExt_14040BBB1
uint64_t LeafExt_14040BBB1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140411093 (24B) - LeafExt_140411093
uint64_t LeafExt_140411093(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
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

// 0x140412672 (18B) - LeafExt_140412672
uint64_t LeafExt_140412672(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(656ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140416E93 (18B) - LeafExt_140416E93
uint64_t LeafExt_140416E93(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(224ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14041D04B (21B) - LeafExt_14041D04B
uint64_t LeafExt_14041D04B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140422AC9 (19B) - LeafExt_140422AC9
uint64_t LeafExt_140422AC9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1404238C5 (27B) - LeafExt_1404238C5
uint64_t LeafExt_1404238C5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))), xmm0);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140423B3D (38B) - LeafExt_140423B3D
uint64_t LeafExt_140423B3D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140423D04 (31B) - LeafExt_140423D04
uint64_t LeafExt_140423D04(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140423D15;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
L_140423D15:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140423ED2 (30B) - LeafExt_140423ED2
uint64_t LeafExt_140423ED2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r12);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404242EB (19B) - LeafExt_1404242EB
uint64_t LeafExt_1404242EB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(rdi);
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

// 0x140424725 (19B) - LeafExt_140424725
uint64_t LeafExt_140424725(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(rbx);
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

// 0x1404247D4 (19B) - LeafExt_1404247D4
uint64_t LeafExt_1404247D4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140426685 (19B) - LeafExt_140426685
uint64_t LeafExt_140426685(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404284C1 (16B) - LeafExt_1404284C1
uint64_t LeafExt_1404284C1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(4294967295ULL));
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

// 0x1404287B8 (19B) - LeafExt_1404287B8
uint64_t LeafExt_1404287B8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140430E2B (62B) - LeafExt_140430E2B
uint64_t LeafExt_140430E2B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _n = ((rdx & 0xFFFFFFFFULL) << 32) | (rax & 0xFFFFFFFFULL); uint32_t _d = static_cast<uint32_t>(static_cast<uint32_t>(rdi)); rax = static_cast<uint32_t>(_n / _d); rdx = static_cast<uint32_t>(_n % _d); }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r8)));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404383F5 (34B) - LeafExt_1404383F5
uint64_t LeafExt_1404383F5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (20LL))))));
    rcx = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (20LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 8LL))) = static_cast<uint64_t>(rsi);
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14043A7E0 (22B) - LeafExt_14043A7E0
uint64_t LeafExt_14043A7E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14043A94B (16B) - LeafExt_14043A94B
uint64_t LeafExt_14043A94B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x14043E841 (24B) - LeafExt_14043E841
uint64_t LeafExt_14043E841(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rbx);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(1ULL); uint8_t _r = static_cast<uint8_t>(_a & _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(208ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404418C6 (19B) - LeafExt_1404418C6
uint64_t LeafExt_1404418C6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r13));
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140441B0F (23B) - LeafExt_140441B0F
uint64_t LeafExt_140441B0F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r12));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140445705 (21B) - LeafExt_140445705
uint64_t LeafExt_140445705(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>(rbp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140448366 (20B) - LeafExt_140448366
uint64_t LeafExt_140448366(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rbx);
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

// 0x14044840A (22B) - LeafExt_14044840A
uint64_t LeafExt_14044840A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x1404490BB (29B) - LeafExt_1404490BB
uint64_t LeafExt_1404490BB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1576LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14044B063 (19B) - LeafExt_14044B063
uint64_t LeafExt_14044B063(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14044B328 (38B) - LeafExt_14044B328
uint64_t LeafExt_14044B328(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14044B4B1 (39B) - LeafExt_14044B4B1
uint64_t LeafExt_14044B4B1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14044B66D (25B) - LeafExt_14044B66D
uint64_t LeafExt_14044B66D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14044D208 (18B) - LeafExt_14044D208
uint64_t LeafExt_14044D208(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14044F45B (16B) - LeafExt_14044F45B
uint64_t LeafExt_14044F45B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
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

// 0x1404501CC (16B) - LeafExt_1404501CC
uint64_t LeafExt_1404501CC(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(264ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14045861F (16B) - LeafExt_14045861F
uint64_t LeafExt_14045861F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x14045875F (16B) - LeafExt_14045875F
uint64_t LeafExt_14045875F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140459F95 (27B) - LeafExt_140459F95
uint64_t LeafExt_140459F95(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))), xmm0);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14045A1D6 (22B) - LeafExt_14045A1D6
uint64_t LeafExt_14045A1D6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (1LL));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rcx);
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

// 0x14045ADC8 (17B) - LeafExt_14045ADC8
uint64_t LeafExt_14045ADC8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14045B524 (39B) - LeafExt_14045B524
uint64_t LeafExt_14045B524(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (10488LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045B536;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (10536LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045B536:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045B541;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (10560LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045B541:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14045B70B (39B) - LeafExt_14045B70B
uint64_t LeafExt_14045B70B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (10488LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045B71D;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (10536LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045B71D:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045B728;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (10560LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045B728:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14045BAE4 (39B) - LeafExt_14045BAE4
uint64_t LeafExt_14045BAE4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (10584LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045BAF6;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (10632LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045BAF6:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045BB01;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (10656LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045BB01:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14045BCCB (39B) - LeafExt_14045BCCB
uint64_t LeafExt_14045BCCB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (10584LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045BCDD;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (10632LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045BCDD:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14045BCE8;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (10656LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14045BCE8:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140462365 (19B) - LeafExt_140462365
uint64_t LeafExt_140462365(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140462423 (18B) - LeafExt_140462423
uint64_t LeafExt_140462423(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))));
    rax = static_cast<uint64_t>(rbp);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)))), xmm0);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404624E3 (17B) - LeafExt_1404624E3
uint64_t LeafExt_1404624E3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint64_t>(rsi);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))), xmm0);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140463D7A (20B) - LeafExt_140463D7A
uint64_t LeafExt_140463D7A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(r14);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint64_t>(r14);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140463E8E (27B) - LeafExt_140463E8E
uint64_t LeafExt_140463E8E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (24LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (48LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (56LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140463FB3 (27B) - LeafExt_140463FB3
uint64_t LeafExt_140463FB3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (24LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (48LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (56LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140464350 (36B) - LeafExt_140464350
uint64_t LeafExt_140464350(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rax);
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm0);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1404686D0 (36B) - LeafExt_1404686D0
uint64_t LeafExt_1404686D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = r9, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1404686EF;
L_1404686E0:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = r9, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404686E0;
L_1404686EF:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x14046875E (38B) - LeafExt_14046875E
uint64_t LeafExt_14046875E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = r9, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14046877F;
L_140468770:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint64_t>(rax);
    { uint64_t _a = r9, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140468770;
L_14046877F:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140468BD1 (17B) - LeafExt_140468BD1
uint64_t LeafExt_140468BD1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))));
    rax = static_cast<uint64_t>(rbx);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm0);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140468CC1 (17B) - LeafExt_140468CC1
uint64_t LeafExt_140468CC1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))));
    rax = static_cast<uint64_t>(rbx);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm0);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140468DFA (21B) - LeafExt_140468DFA
uint64_t LeafExt_140468DFA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1056ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x14046907B (22B) - LeafExt_14046907B
uint64_t LeafExt_14046907B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1088LL)))));
    rax = static_cast<uint64_t>(r13);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404691B5 (20B) - LeafExt_1404691B5
uint64_t LeafExt_1404691B5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint64_t>(rsi);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14046DC53 (21B) - LeafExt_14046DC53
uint64_t LeafExt_14046DC53(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (256LL));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14046F485 (35B) - LeafExt_14046F485
uint64_t LeafExt_14046F485(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (8LL))) = static_cast<uint64_t>(r13);
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14046F799 (29B) - LeafExt_14046F799
uint64_t LeafExt_14046F799(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(r12);
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140470402 (21B) - LeafExt_140470402
uint64_t LeafExt_140470402(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>(r14);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047A832 (22B) - LeafExt_14047A832
uint64_t LeafExt_14047A832(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047AA22 (22B) - LeafExt_14047AA22
uint64_t LeafExt_14047AA22(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047AC12 (22B) - LeafExt_14047AC12
uint64_t LeafExt_14047AC12(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047AE02 (22B) - LeafExt_14047AE02
uint64_t LeafExt_14047AE02(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047AFF2 (22B) - LeafExt_14047AFF2
uint64_t LeafExt_14047AFF2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047B203 (22B) - LeafExt_14047B203
uint64_t LeafExt_14047B203(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (4132LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047B3AF (22B) - LeafExt_14047B3AF
uint64_t LeafExt_14047B3AF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047B55F (22B) - LeafExt_14047B55F
uint64_t LeafExt_14047B55F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047B70F (22B) - LeafExt_14047B70F
uint64_t LeafExt_14047B70F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047B8BF (22B) - LeafExt_14047B8BF
uint64_t LeafExt_14047B8BF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047BA6F (22B) - LeafExt_14047BA6F
uint64_t LeafExt_14047BA6F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047BC1F (22B) - LeafExt_14047BC1F
uint64_t LeafExt_14047BC1F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047C068 (38B) - LeafExt_14047C068
uint64_t LeafExt_14047C068(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047E2B0 (21B) - LeafExt_14047E2B0
uint64_t LeafExt_14047E2B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rax, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14047F8FF (24B) - LeafExt_14047F8FF
uint64_t LeafExt_14047F8FF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL)))));
    rax = static_cast<uint64_t>(r13);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404810EE (21B) - LeafExt_1404810EE
uint64_t LeafExt_1404810EE(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    rax = static_cast<uint64_t>(r14);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140482183 (23B) - LeafExt_140482183
uint64_t LeafExt_140482183(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rax = static_cast<uint64_t>(rdi);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1404859E9 (27B) - LeafExt_1404859E9
uint64_t LeafExt_1404859E9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (312LL)))));
    rax = static_cast<uint64_t>(r14);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(240ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140492BC8 (31B) - LeafExt_140492BC8
uint64_t LeafExt_140492BC8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = static_cast<uint64_t>(rbx);
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint16_t>(static_cast<uint16_t>(0ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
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

// 0x140492F18 (25B) - LeafExt_140492F18
uint64_t LeafExt_140492F18(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140497D7B (21B) - LeafExt_140497D7B
uint64_t LeafExt_140497D7B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1088LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140497EEB (21B) - LeafExt_140497EEB
uint64_t LeafExt_140497EEB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1088LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14049805B (21B) - LeafExt_14049805B
uint64_t LeafExt_14049805B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1088LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404981CB (21B) - LeafExt_1404981CB
uint64_t LeafExt_1404981CB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1088LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14049833B (21B) - LeafExt_14049833B
uint64_t LeafExt_14049833B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1088LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404984AB (21B) - LeafExt_1404984AB
uint64_t LeafExt_1404984AB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1088LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14049863A (21B) - LeafExt_14049863A
uint64_t LeafExt_14049863A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (608LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404987C6 (27B) - LeafExt_1404987C6
uint64_t LeafExt_1404987C6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4132LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404997C6 (24B) - LeafExt_1404997C6
uint64_t LeafExt_1404997C6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14049AB00 (39B) - LeafExt_14049AB00
uint64_t LeafExt_14049AB00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
L_14049AB00:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14049AB0A;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
L_14049AB0A:;
    { uint64_t _a = rax, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_14049AB00;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x14049C560 (119B) - LeafExt_14049C560
uint64_t LeafExt_14049C560(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))));
    r11 = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx) * 2LL));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint64_t _a = rdx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8) * 8LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14049C5C5;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_14049C5B0:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (8LL));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(8LL))) = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14049C5B0;
L_14049C5C5:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (8LL)))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(rbx) & 63u; uint64_t _m = static_cast<uint64_t>(1ULL << _c); cf = (_a & _m) != 0; uint64_t _r = static_cast<uint64_t>(_a | _m); rax = static_cast<uint64_t>(_r); }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (8LL))) = static_cast<uint64_t>(rax);
    return rax;
    return rax;
}

// 0x1404A4450 (116B) - LeafExt_1404A4450
uint64_t LeafExt_1404A4450(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404A44C3;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    r11 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
L_1404A4470:;
    { unsigned long _idx = 0; unsigned char _ok = _BitScanForward64(&_idx, r9); zf = (_ok == 0); if (_ok) { r10 = static_cast<uint64_t>(_idx); } }
    rax = static_cast<uint64_t>((static_cast<int64_t>(r9)) + -(1LL));
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r10) * 2LL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL) + (20LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL));
    if (zf) goto L_1404A44AE;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (120LL)))));
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r10) * 8LL) + (4LL)))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11))))), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (120LL)))));
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r10) * 8LL)))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) { rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))))); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    goto L_1404A44B4;
L_1404A44AE:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11))))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1404A44B4:;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1404A4470;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
L_1404A44C3:;
    return rax;
    return rax;
}

// 0x1404A4E82 (17B) - LeafExt_1404A4E82
uint64_t LeafExt_1404A4E82(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404A7EDB (31B) - LeafExt_1404A7EDB
uint64_t LeafExt_1404A7EDB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint16_t>(static_cast<uint16_t>(1ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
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

// 0x1404ACD55 (26B) - LeafExt_1404ACD55
uint64_t LeafExt_1404ACD55(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint16_t>(static_cast<uint16_t>(1ULL));
    rax = static_cast<uint64_t>(rdi);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(304ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B125A (21B) - LeafExt_1404B125A
uint64_t LeafExt_1404B125A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (156LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B43EB (26B) - LeafExt_1404B43EB
uint64_t LeafExt_1404B43EB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (512LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (968LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r15));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B4791 (26B) - LeafExt_1404B4791
uint64_t LeafExt_1404B4791(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (480LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (936LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r15));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B4B2B (26B) - LeafExt_1404B4B2B
uint64_t LeafExt_1404B4B2B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (512LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (968LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r15));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B4E29 (23B) - LeafExt_1404B4E29
uint64_t LeafExt_1404B4E29(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (48LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (56LL)))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B7CE8 (16B) - LeafExt_1404B7CE8
uint64_t LeafExt_1404B7CE8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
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

// 0x1404B84A0 (22B) - LeafExt_1404B84A0
uint64_t LeafExt_1404B84A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2147942487ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(144ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404BA373 (26B) - LeafExt_1404BA373
uint64_t LeafExt_1404BA373(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (256LL)))));
    rax = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(192ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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
    return rax;
    return rax;
}

// 0x1404BA78C (29B) - LeafExt_1404BA78C
uint64_t LeafExt_1404BA78C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (20LL))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax) * 8LL))) = static_cast<uint64_t>(rsi);
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (20LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (20LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404BABFB (17B) - LeafExt_1404BABFB
uint64_t LeafExt_1404BABFB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rdx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404BCCE0 (126B) - LeafExt_1404BCCE0
uint64_t LeafExt_1404BCCE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (424LL)))));
    r11 = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx) * 2LL));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint64_t _a = rdx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (456LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8) * 8LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404BCD46;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1404BCD30:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (8LL));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(8LL))) = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404BCD30;
L_1404BCD46:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (384LL)))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(rbx) & 63u; uint64_t _m = static_cast<uint64_t>(1ULL << _c); cf = (_a & _m) != 0; uint64_t _r = static_cast<uint64_t>(_a | _m); rax = static_cast<uint64_t>(_r); }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (384LL))) = static_cast<uint64_t>(rax);
    return rax;
    return rax;
}

// 0x1404BCF20 (125B) - LeafExt_1404BCF20
uint64_t LeafExt_1404BCF20(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (392LL)))));
    r11 = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx) * 2LL));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint64_t _a = rdx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (424LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8) * 8LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404BCF85;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1404BCF70:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (8LL));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(8LL))) = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404BCF70;
L_1404BCF85:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (352LL)))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(rbx) & 63u; uint64_t _m = static_cast<uint64_t>(1ULL << _c); cf = (_a & _m) != 0; uint64_t _r = static_cast<uint64_t>(_a | _m); rax = static_cast<uint64_t>(_r); }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (352LL))) = static_cast<uint64_t>(rax);
    return rax;
    return rax;
}

// 0x1404BD5FF (22B) - LeafExt_1404BD5FF
uint64_t LeafExt_1404BD5FF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404BDDD0 (125B) - LeafExt_1404BDDD0
uint64_t LeafExt_1404BDDD0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (288LL)))));
    r11 = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx) * 2LL));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint64_t _a = rdx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (320LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8) * 8LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404BDE35;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1404BDE20:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (8LL));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(8LL))) = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404BDE20;
L_1404BDE35:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (248LL)))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(rbx) & 63u; uint64_t _m = static_cast<uint64_t>(1ULL << _c); cf = (_a & _m) != 0; uint64_t _r = static_cast<uint64_t>(_a | _m); rax = static_cast<uint64_t>(_r); }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (248LL))) = static_cast<uint64_t>(rax);
    return rax;
    return rax;
}

// 0x1422A2AB0 (34B) - LeafExt_1422A2AB0
uint64_t LeafExt_1422A2AB0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (66LL)))), _b = static_cast<uint8_t>(r9); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (24LL)))), _b = static_cast<uint32_t>(6ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422A2AC8;
    { uint8_t _a = static_cast<uint8_t>(rcx), _b = static_cast<uint8_t>(rdx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422A2AC8;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422A2AC8:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422A3394 (26B) - LeafExt_1422A3394
uint64_t LeafExt_1422A3394(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (64LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (72LL)))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422A3575 (16B) - LeafExt_1422A3575
uint64_t LeafExt_1422A3575(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422A5023 (23B) - LeafExt_1422A5023
uint64_t LeafExt_1422A5023(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422BCE06 (39B) - LeafExt_1422BCE06
uint64_t LeafExt_1422BCE06(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    rdx = static_cast<uint64_t>(r9);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b); r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))) = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(rdi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (16LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint64_t _a = r9; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r9 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C3020 (561B) - LeafExt_1422C3020
uint64_t LeafExt_1422C3020(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (176LL)))));
    r13 = static_cast<uint64_t>(0x14293C670ULL);
    r9 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rdi = static_cast<uint64_t>(rcx);
    { unsigned long _idx = 0; unsigned char _ok = _BitScanReverse(&_idx, static_cast<uint32_t>(r8)); zf = (_ok == 0); if (_ok) { rcx = static_cast<uint32_t>(_idx); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(128ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(4294967289ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (2LL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(0u - _a); r15 = static_cast<uint32_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(73ULL));
    { uint32_t _a = static_cast<uint32_t>(r14); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = (_c ? static_cast<uint32_t>((_a << _c) | (_a >> (32u - _c))) : _a); r14 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r12 = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
L_1422C3090:;
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(41ULL));
    { uint32_t _a = static_cast<uint32_t>(r10); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r10 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
L_1422C30A0:;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9)));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(9ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r9 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a | _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(r9); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(9ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r9 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2047ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r9 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (static_cast<int64_t>(rax) * 2LL))))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r8)));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r9 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a | _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2047ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (static_cast<int64_t>(rax) * 2LL))))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    { uint64_t _a = r11, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422C30A0;
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422C3090;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(static_cast<uint64_t>(70ULL));
    rbx = static_cast<uint64_t>(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (92LL))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r13)) + (96LL));
    rsi = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsi; uint64_t _r = static_cast<uint64_t>(0u - _a); rsi = static_cast<uint64_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (3LL));
    r13 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(82ULL))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (498LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rax);
L_1422C3171:;
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    r14 = static_cast<uint64_t>(rax);
L_1422C3180:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rcx);
    r10 = static_cast<uint64_t>(rsi);
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_1422C31D3;
    r11 = static_cast<uint64_t>(rbp);
    { uint64_t _a = r11, _b = r13; uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422C3194:;
    rax = static_cast<uint64_t>(rsi);
    { uint64_t _a = rsi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!zf && (sf == of))) goto L_1422C31C7;
L_1422C31A0:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422C31AA;
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422C31C7;
L_1422C31AA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rax)));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 2LL))))));
    rcx = static_cast<uint32_t>(static_cast<int8_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))))));
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((zf || (sf != of))) goto L_1422C31A0;
L_1422C31C7:;
    { uint64_t _a = r10; uint64_t _r = static_cast<uint64_t>(_a + 1u); r10 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r11, _b = static_cast<uint64_t>(82ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422C3194;
L_1422C31D3:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (172LL)))));
    rax = static_cast<uint32_t>(static_cast<int16_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))))));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C31FC;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_1422C3203;
L_1422C31FC:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(r12)); }
L_1422C3203:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint64_t _a = rbp; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbp = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    { uint64_t _a = r14, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(79ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C3180;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = r13, _b = static_cast<uint64_t>(82ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r13 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = static_cast<uint64_t>(164ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp))))), _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rax);
    if (!zf) goto L_1422C3171;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C3900 (437B) - LeafExt_1422C3900
uint64_t LeafExt_1422C3900(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r14 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    r11 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    rbx = static_cast<uint64_t>(rcx);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rbp = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r14)));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    { uint32_t _a = static_cast<uint32_t>(r10); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r10 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422C39D2;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1422C39D2;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    xmm3 = _mm_xor_ps(xmm3, xmm3);
    xmm2 = _mm_xor_ps(xmm2, xmm2);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(2147483655ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((sf == of)) goto L_1422C3959;
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(4294967288ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422C3959:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551611ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (5LL));
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint64_t _a = rdx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422C3970:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(4LL)))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (8LL));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm3)));
    xmm3 = xmm1;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(8LL)))))));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    xmm2 = xmm1;
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C3970;
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm3)));
    xmm0 = xmm2;
    xmm0 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm0), 8));
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = xmm2;
    xmm0 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm0), 4));
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm2))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422C39D2:;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdi)));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C3A1C;
    rcx = static_cast<uint64_t>(r11);
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C3A08;
    rsi = static_cast<uint64_t>((static_cast<int64_t>(r11)) + -(1LL));
L_1422C39F0:;
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rax)) + (1LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rax)) + (2LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C39F0;
L_1422C3A08:;
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C3A15;
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1LL)))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422C3A15:;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422C3A1C:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rdi = static_cast<uint64_t>(r9);
    { uint64_t _a = r14, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C3A58;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + -(2LL));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + -(2LL));
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
L_1422C3A40:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (1LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + -(2LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422C3A40;
L_1422C3A58:;
    { uint64_t _a = rdi, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C3A67;
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(1LL)))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422C3A67:;
    { unsigned long _idx = 0; unsigned char _ok = _BitScanForward(&_idx, static_cast<uint32_t>(rbp)); zf = (_ok == 0); if (_ok) { rcx = static_cast<uint32_t>(_idx); } }
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r9)));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r14); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422C3A9C;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(r14)));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) goto L_1422C3A8F;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r11)));
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(21846ULL));
    if ((zf || (sf != of))) goto L_1422C3A94;
L_1422C3A8F:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(13108ULL));
L_1422C3A94:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    goto L_1422C3A9E;
L_1422C3A9C:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
L_1422C3A9E:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C3AC0 (132B) - LeafExt_1422C3AC0
uint64_t LeafExt_1422C3AC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    r11 = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(r10); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r10 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C3B18;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + -(2LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + -(2LL));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rcx)));
L_1422C3B00:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (1LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + -(2LL));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (2LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422C3B00;
L_1422C3B18:;
    { uint64_t _a = rbx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C3B28;
    { uint64_t _a = r11, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(1LL)))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422C3B28:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r8)));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { unsigned long _idx = 0; unsigned char _ok = _BitScanForward(&_idx, static_cast<uint32_t>(rsi)); zf = (_ok == 0); if (_ok) { rcx = static_cast<uint32_t>(_idx); } }
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    return rax;
    return rax;
}

// 0x1422C47F3 (22B) - LeafExt_1422C47F3
uint64_t LeafExt_1422C47F3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C55F4 (392B) - LeafExt_1422C55F4
uint64_t LeafExt_1422C55F4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm2 = _mm_xor_ps(xmm2, xmm2);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx)));
L_1422C5601:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422C5666;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1422C5666;
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(2147483655ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((sf == of)) goto L_1422C561D;
    { uint32_t _a = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - 1u); rdi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(4294967288ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422C561D:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(rax)));
L_1422C5630:;
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rcx) * 2LL)))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_srai_epi32(_mm_castps_si128(xmm0), 16));
    xmm0 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm2)));
    xmm2 = xmm0;
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rcx) * 2LL) + (8LL)))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_castsi128_ps(_mm_srai_epi32(_mm_castps_si128(xmm0), 16));
    xmm0 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm1 = xmm0;
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C5630;
L_1422C5666:;
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C567E;
L_1422C5670:;
    rax = static_cast<uint32_t>(static_cast<int16_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rcx) * 2LL))))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C5670;
L_1422C567E:;
    { uint64_t _a = rsi, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422C5601;
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    xmm0 = xmm1;
    xmm0 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm0), 8));
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = xmm1;
    xmm0 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm0), 4));
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm1))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r12)) & (static_cast<uint32_t>(r12)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422C576B;
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx)));
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r12));
L_1422C56C4:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422C5745;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(32ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1422C5745;
    rax = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(rdx)));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    xmm2 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(static_cast<uint32_t>(rax))));
    xmm2 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm2)));
    xmm2 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm2), 0));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(2147483679ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((sf == of)) goto L_1422C56F0;
    { uint32_t _a = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - 1u); rdi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(4294967264ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422C56F0:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r13)) + (32LL));
L_1422C5700:;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(32LL))));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (64LL));
    xmm0 = _mm_castsi128_ps(_mm_sub_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm2)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(96LL))), xmm0);
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(80LL))));
    xmm0 = _mm_castsi128_ps(_mm_sub_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm2)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(80LL))), xmm0);
    xmm1 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(64LL))));
    xmm1 = _mm_castsi128_ps(_mm_sub_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(64LL))), xmm1);
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(48LL))));
    xmm0 = _mm_castsi128_ps(_mm_sub_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm2)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(48LL))), xmm0);
    { uint64_t _a = rcx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C5700;
L_1422C5745:;
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C575E;
L_1422C5750:;
    { uint16_t _a = (*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (static_cast<int64_t>(rcx) * 2LL)))), _b = static_cast<uint16_t>(rdx); uint16_t _r = static_cast<uint16_t>(_a - _b); *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (static_cast<int64_t>(rcx) * 2LL))) = static_cast<uint16_t>(_r);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C5750;
L_1422C575E:;
    { uint64_t _a = r13, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); r13 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422C56C4;
L_1422C576B:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C686D (20B) - LeafExt_1422C686D
uint64_t LeafExt_1422C686D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C6945 (21B) - LeafExt_1422C6945
uint64_t LeafExt_1422C6945(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C7421 (30B) - LeafExt_1422C7421
uint64_t LeafExt_1422C7421(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if ((!zf && (sf == of))) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rdx) * 2LL)))));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rcx) * 2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422DCEC6 (20B) - LeafExt_1422DCEC6
uint64_t LeafExt_1422DCEC6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422E0C40 (470B) - LeafExt_1422E0C40
uint64_t LeafExt_1422E0C40(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(1ULL);
    rbx = static_cast<uint64_t>(r8);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    r13 = static_cast<uint64_t>(rdx);
    r12 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    r11 = static_cast<uint64_t>(rcx);
    r14 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(6ULL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
L_1422E0C82:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r14)) & (static_cast<uint32_t>(r14)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E0D7D;
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1422E0D7D;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E0D7D;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r14)) + -(1LL));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbp)));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r11)));
    { uint64_t _a = r11, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422E0CBD;
    { uint64_t _a = r8, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1422E0D7D;
L_1422E0CBD:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)));
    { uint64_t _a = r11, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422E0CCF;
    { uint64_t _a = r8, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1422E0D7D;
L_1422E0CCF:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(2147483651ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((sf == of)) goto L_1422E0CE1;
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(4294967292ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422E0CE1:;
    xmm4 = _mm_castsi128_ps(_mm_set_epi64x(274877907008LL, 274877907008LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    xmm5 = _mm_castsi128_ps(_mm_set_epi64x(137438953504LL, 137438953504LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    xmm6 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(static_cast<uint32_t>(r9))));
    r8 = static_cast<uint64_t>(rbp);
    { uint64_t _a = r8, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    r9 = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(r11);
    { uint64_t _a = r9, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E0D10:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rcx)));
    xmm3 = xmm4;
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8))))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (4LL));
    xmm2 = _mm_castsi128_ps(_mm_cvtepu8_epi32(_mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(4LL)))))));
    xmm3 = _mm_castsi128_ps(_mm_sub_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm2)));
    xmm1 = _mm_castsi128_ps(_mm_cvtepu8_epi32(_mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))))));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm3 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm1 = _mm_castsi128_ps(_mm_cvtepu8_epi32(_mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    xmm3 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm3 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm5)));
    xmm3 = _mm_castsi128_ps(_mm_sra_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_shufflelo_epi16(_mm_castps_si128(xmm3), 216));
    xmm1 = _mm_castsi128_ps(_mm_shufflehi_epi16(_mm_castps_si128(xmm0), 216));
    xmm2 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm1), 216));
    xmm2 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm2), _mm_set_epi64x(71777214294589695LL, 71777214294589695LL)));
    xmm2 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm2)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm2))));
    { uint64_t _a = rdx, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E0D10;
L_1422E0D7D:;
    { uint64_t _a = rdx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422E0DD6;
    rdi = static_cast<uint64_t>(rbp);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r11)));
    rsi = static_cast<uint64_t>(rbx);
    { uint64_t _a = rdi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint64_t>(r14);
    { uint64_t _a = r10, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E0DA0:;
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi)));
    r8 = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdi))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (1LL));
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(r8))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(32ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(6ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint64_t _a = r10, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422E0DA0;
L_1422E0DD6:;
    rax = static_cast<uint32_t>(1ULL);
    { uint64_t _a = r11, _b = r13; uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(6ULL));
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422E0C82;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422E67B0 (449B) - LeafExt_1422E67B0
uint64_t LeafExt_1422E67B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = static_cast<uint32_t>(1ULL);
    r15 = static_cast<uint64_t>(rdx);
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rdi = static_cast<uint64_t>(r8);
    r14 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    r11 = static_cast<uint64_t>(rcx);
    rbp = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(6ULL));
    { uint64_t _a = r15; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r15 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    { uint64_t _a = r15, _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = static_cast<uint64_t>((static_cast<int64_t>(rbp) * 2LL));
L_1422E6801:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E68EF;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1422E68EF;
    { uint32_t _a = static_cast<uint32_t>(r13), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E68EF;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rbp)) + -(1LL));
    rdx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r10)));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 2LL));
    { uint64_t _a = r11, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422E683A;
    { uint64_t _a = r8, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1422E68EF;
L_1422E683A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rdx) * 2LL));
    { uint64_t _a = r11, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422E684C;
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1422E68EF;
L_1422E684C:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(2147483651ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((sf == of)) goto L_1422E685D;
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(4294967292ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422E685D:;
    xmm4 = _mm_castsi128_ps(_mm_set_epi64x(274877907008LL, 274877907008LL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    xmm5 = _mm_castsi128_ps(_mm_set_epi64x(137438953504LL, 137438953504LL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)));
    rcx = static_cast<uint64_t>(r11);
    xmm6 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(static_cast<uint32_t>(r9))));
    { uint64_t _a = rdx, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E6890:;
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r10))))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (8LL));
    xmm2 = _mm_castsi128_ps(_mm_cvtepu8_epi32(_mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(8LL)))))));
    xmm3 = xmm4;
    xmm3 = _mm_castsi128_ps(_mm_sub_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm2)));
    { uint64_t _a = rax, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = _mm_castsi128_ps(_mm_cvtepu16_epi32(_mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)) + -(8LL)))))));
    xmm3 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm1 = _mm_castsi128_ps(_mm_cvtepu16_epi32(_mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    xmm3 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm3 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm5)));
    xmm3 = _mm_castsi128_ps(_mm_sra_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_shufflelo_epi16(_mm_castps_si128(xmm3), 216));
    xmm1 = _mm_castsi128_ps(_mm_shufflehi_epi16(_mm_castps_si128(xmm0), 216));
    xmm2 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm1), 216));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(8LL))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm2))));
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E6890;
L_1422E68EF:;
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422E693D;
    rbx = static_cast<uint64_t>(rdi);
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rax) * 2LL));
    { uint64_t _a = rbx, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E6900:;
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r10))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    r8 = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rbx))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (2LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(2LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(32ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(6ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E6900;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(6ULL));
L_1422E693D:;
    { uint64_t _a = r11, _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = r12; uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r10, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a + _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422E6801;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422E6980 (512B) - LeafExt_1422E6980
uint64_t LeafExt_1422E6980(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))))));
    rbp = static_cast<uint64_t>(0x14293C630ULL);
    rsi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = rbp, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdi = static_cast<uint64_t>(r8);
    r14 = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    r11 = static_cast<uint64_t>(rcx);
    rax = static_cast<uint32_t>(1ULL);
    r13 = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rsi)));
    { uint32_t _a = static_cast<uint32_t>(r14); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r14 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(6ULL));
    { uint64_t _a = r12, _b = r12; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E69E0:;
    rbx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp))))));
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    xmm3 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(static_cast<uint32_t>(rbx))));
    xmm3 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm3), 0));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E6AFF;
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1422E6AFF;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E6AFF;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(1LL));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 2LL));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint64_t _a = r11, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422E6A29;
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1422E6AFF;
L_1422E6A29:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(2147483655ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((sf == of)) goto L_1422E6A3A;
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(4294967288ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422E6A3A:;
    xmm4 = _mm_castsi128_ps(_mm_set_epi64x(274877907008LL, 274877907008LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    xmm5 = _mm_castsi128_ps(_mm_set_epi64x(137438953504LL, 137438953504LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (8LL));
    xmm6 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(static_cast<uint32_t>(r9))));
    { uint64_t _a = rcx, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm4 = _mm_castsi128_ps(_mm_sub_epi32(_mm_castps_si128(xmm4), _mm_castps_si128(xmm3)));
L_1422E6A70:;
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)) + -(8LL)))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (16LL));
    xmm2 = _mm_castsi128_ps(_mm_cvtepu16_epi32(_mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(24LL)))))));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm2 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm3)));
    xmm1 = _mm_castsi128_ps(_mm_cvtepu16_epi32(_mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm4)));
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm5)));
    xmm2 = _mm_castsi128_ps(_mm_sra_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_shufflelo_epi16(_mm_castps_si128(xmm2), 216));
    xmm1 = _mm_castsi128_ps(_mm_shufflehi_epi16(_mm_castps_si128(xmm0), 216));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)) + -(16LL)))))));
    xmm2 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm1), 216));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(24LL))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm2))));
    xmm2 = _mm_castsi128_ps(_mm_cvtepu16_epi32(_mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(16LL)))))));
    xmm2 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm3)));
    xmm1 = _mm_castsi128_ps(_mm_cvtepu16_epi32(_mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_mullo_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm4)));
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm5)));
    xmm2 = _mm_castsi128_ps(_mm_sra_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_shufflelo_epi16(_mm_castps_si128(xmm2), 216));
    xmm1 = _mm_castsi128_ps(_mm_shufflehi_epi16(_mm_castps_si128(xmm0), 216));
    xmm2 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm1), 216));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(16LL))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm2))));
    { uint64_t _a = rdx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E6A70;
L_1422E6AFF:;
    { uint64_t _a = rdx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422E6B49;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 2LL));
    r10 = static_cast<uint64_t>(rdi);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = r10, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(rsi);
    { uint64_t _a = r8, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E6B20:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r10))))));
    rcx = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (2LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rbx))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(32ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(6ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422E6B20;
    r9 = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (6LL));
L_1422E6B49:;
    rax = static_cast<uint32_t>(1ULL);
    { uint64_t _a = r11, _b = r12; uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = r13; uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422E69E0;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422EBD90 (462B) - LeafExt_1422EBD90
uint64_t LeafExt_1422EBD90(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>(rsp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL))) = static_cast<uint64_t>(r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (8LL))) = static_cast<uint64_t>(rcx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL)))));
    r15 = static_cast<uint64_t>(rcx);
    r12 = static_cast<uint64_t>(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL))))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(13ULL));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    rbp = static_cast<uint64_t>(r9);
    r13 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    r9 = static_cast<uint64_t>(r8);
    r8 = static_cast<uint64_t>(rdx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { unsigned long _idx = 0; unsigned char _ok = _BitScanReverse(&_idx, static_cast<uint32_t>(rdi)); zf = (_ok == 0); if (_ok) { rax = static_cast<uint32_t>(_idx); } }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { unsigned long _idx = 0; unsigned char _ok = _BitScanReverse(&_idx, static_cast<uint32_t>(rdi)); zf = (_ok == 0); if (_ok) { rax = static_cast<uint32_t>(_idx); } }
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (6LL));
    { uint64_t _a = r8, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967293ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (12LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint64_t>(r8);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(524288ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(5LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r12)) + (static_cast<int64_t>(r12)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = r9, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(r12);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL))) = static_cast<uint64_t>(r9);
L_1422EBE42:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r12)) & (static_cast<uint32_t>(r12)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422EBF1D;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    rsi = static_cast<uint64_t>(r15);
    r15 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint64_t _a = rsi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r11 = static_cast<uint64_t>(r14);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    r12 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp))))));
    r10 = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (12LL)))));
    r14 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (4LL)))));
L_1422EBE80:;
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r13)))))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    r9 = static_cast<uint32_t>(static_cast<int16_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r14); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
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
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EBECD;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EBED4;
L_1422EBECD:;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdi)); }
L_1422EBED4:;
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(r10)))) = static_cast<uint16_t>(static_cast<uint16_t>(r8));
    { uint64_t _a = r10, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint64_t _a = r11; uint64_t _r = static_cast<uint64_t>(_a + 1u); r11 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422EBE80;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    r12 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    r13 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
L_1422EBF1D:;
    { uint64_t _a = rbp, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r15, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL))) = static_cast<uint64_t>(rbp);
    { uint32_t _a = static_cast<uint32_t>(r13), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b); r13 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(r15);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL))) = static_cast<uint64_t>(r14);
    if (!zf) goto L_1422EBE42;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422ED692 (23B) - LeafExt_1422ED692
uint64_t LeafExt_1422ED692(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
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

// 0x1422ED7A0 (21B) - LeafExt_1422ED7A0
uint64_t LeafExt_1422ED7A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x1422ED855 (19B) - LeafExt_1422ED855
uint64_t LeafExt_1422ED855(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1422ED9A8 (24B) - LeafExt_1422ED9A8
uint64_t LeafExt_1422ED9A8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422F4170 (32B) - LeafExt_1422F4170
uint64_t LeafExt_1422F4170(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _r = static_cast<uint32_t>(((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))))) & (static_cast<uint32_t>(1061109567ULL)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx)));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422F4190 (29B) - LeafExt_1422F4190
uint64_t LeafExt_1422F4190(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint16_t _r = static_cast<uint16_t>(((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))))) & (static_cast<uint16_t>(rdi)));
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx)));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422F41AD (29B) - LeafExt_1422F41AD
uint64_t LeafExt_1422F41AD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _r = static_cast<uint8_t>(((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))))) & (static_cast<uint8_t>(63ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx)));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422F5C24 (19B) - LeafExt_1422F5C24
uint64_t LeafExt_1422F5C24(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1422F5D89 (23B) - LeafExt_1422F5D89
uint64_t LeafExt_1422F5D89(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142303DD1 (26B) - LeafExt_142303DD1
uint64_t LeafExt_142303DD1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142312CB3 (19B) - LeafExt_142312CB3
uint64_t LeafExt_142312CB3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142320160 (20B) - LeafExt_142320160
uint64_t LeafExt_142320160(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x14232A0A0 (406B) - LeafExt_14232A0A0
uint64_t LeafExt_14232A0A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    xmm2 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))));
    xmm3 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))));
    xmm4 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))));
    xmm5 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL))));
    xmm0 = _mm_castsi128_ps(_mm_set_epi64x(4503668347895824LL, 4503668347895824LL));
    xmm1 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm6);
    xmm2 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm7);
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL))));
    xmm3 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm3), _mm_castps_si128(xmm0)));
    xmm4 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm4), _mm_castps_si128(xmm0)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm8);
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (96LL))));
    xmm5 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm5), _mm_castps_si128(xmm0)));
    xmm7 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm7), _mm_castps_si128(xmm0)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm9);
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (112LL))));
    xmm8 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm8), _mm_castps_si128(xmm0)));
    xmm9 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm9), _mm_castps_si128(xmm0)));
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))))));
    xmm6 = _mm_xor_ps(xmm6, xmm6);
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 5));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm2 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm2), 5));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx))))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm2)));
    xmm3 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm3), 5));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r8)));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r8) * 2LL));
    xmm4 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm4), 5));
    xmm5 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm5), 5));
    xmm7 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm7), 5));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx))))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm3)));
    xmm8 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm8), 5));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8) * 4LL));
    xmm9 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm9), 5));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx))))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r8) * 4LL));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx))))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm5)));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r8) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx))))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm7)));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(7ULL))));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx))))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm8)));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx))))))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm0 = _mm_castsi128_ps(_mm_add_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm9)));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x142330468 (16B) - LeafExt_142330468
uint64_t LeafExt_142330468(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1423304DF (20B) - LeafExt_1423304DF
uint64_t LeafExt_1423304DF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x142334E80 (26B) - LeafExt_142334E80
uint64_t LeafExt_142334E80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14233733A (20B) - LeafExt_14233733A
uint64_t LeafExt_14233733A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x142337804 (32B) - LeafExt_142337804
uint64_t LeafExt_142337804(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x1423386B4 (22B) - LeafExt_1423386B4
uint64_t LeafExt_1423386B4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14233883D (21B) - LeafExt_14233883D
uint64_t LeafExt_14233883D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142339BFD (38B) - LeafExt_142339BFD
uint64_t LeafExt_142339BFD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(120ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x142339D4F (26B) - LeafExt_142339D4F
uint64_t LeafExt_142339D4F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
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
