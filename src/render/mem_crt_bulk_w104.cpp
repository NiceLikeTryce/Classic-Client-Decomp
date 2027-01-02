#include "wow/render.h"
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


// 0x1403A0A30 (86B) - MemCrt_1403A0A30
uint64_t MemCrt_1403A0A30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1403A0A51;
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
L_1403A0A46:;
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx))))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1403A0A46;
    goto L_1403A0A53;
L_1403A0A51:;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_1403A0A53:;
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
    if (zf) goto L_1403A0A72;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1403A0A78;
L_1403A0A72:;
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
L_1403A0A78:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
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

// 0x1403A0D80 (70B) - MemCrt_1403A0D80
uint64_t MemCrt_1403A0D80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1403A0DC5;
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
L_1403A0D95:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403A0DB2;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE8220ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403A0DB2:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1403A0D95;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_1403A0DC5:;
    return rax;
    return rax;
}

// 0x1403A1310 (96B) - MemCrt_1403A1310
uint64_t MemCrt_1403A1310(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>(0x1426A91F8ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (64LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1403A1342;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (56LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (64LL))) = static_cast<uint64_t>(rcx);
L_1403A1342:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (72LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403A1360;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (56LL)))));
    rdx = static_cast<uint64_t>(0x142BE8220ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403A1360:;
    rax = static_cast<uint64_t>(0x1426A9198ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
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

// 0x1403A1370 (124B) - MemCrt_1403A1370
uint64_t MemCrt_1403A1370(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdi = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))))) * static_cast<int64_t>(static_cast<uint64_t>(56ULL))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rsi = static_cast<uint64_t>(rcx);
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
    if (zf) goto L_1403A13B8;
L_1403A1392:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403A13AF;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE8220ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403A13AF:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1403A1392;
L_1403A13B8:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403A13DC;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BE8440ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1403A13DC:;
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
    return rax;
}

// 0x1403A6280 (199B) - MemCrt_1403A6280
uint64_t MemCrt_1403A6280(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    r14 = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    r8 = static_cast<uint64_t>(rdi);
    { uint64_t _a = rdi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    if (!cf) { r8 = static_cast<uint64_t>(rbx); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403A62C6;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1403A62CA;
L_1403A62C6:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1403A62CA:;
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_1403A632A;
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(rbx);
    if (!cf) { r8 = static_cast<uint64_t>(rdi); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403A62EE;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1403A62F4;
L_1403A62EE:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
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
L_1403A62F4:;
    if (sf) goto L_1403A6326;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (48LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (48LL)))));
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
    if (zf) goto L_1403A631E;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (40LL)))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (40LL)))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1403A6324;
L_1403A631E:;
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
L_1403A6324:;
    if (sf) goto L_1403A632A;
L_1403A6326:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    goto L_1403A632C;
L_1403A632A:;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
L_1403A632C:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x1403AA000 (33B) - MemCrt_1403AA000
uint64_t MemCrt_1403AA000(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rcx);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403AA018;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(24ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1403AA018:;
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

// 0x1403B4A10 (150B) - MemCrt_1403B4A10
uint64_t MemCrt_1403B4A10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (56LL)))));
    rdi = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>(32380780654299664ULL);
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4A63;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4A63;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4A4F;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4A4F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    rax = static_cast<uint64_t>(32380780654299664ULL);
L_1403B4A63:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (64LL)))));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4A9B;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4A9B;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4A8E;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4A8E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1403B4A9B:;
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

// 0x1403B4AB0 (465B) - MemCrt_1403B4AB0
uint64_t MemCrt_1403B4AB0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (56LL)))));
    rdi = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>(32380780654299664ULL);
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4B03;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4B03;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4AEF;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4AEF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    rax = static_cast<uint64_t>(32380780654299664ULL);
L_1403B4B03:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (64LL)))));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4B42;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4B42;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4B2E;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4B2E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    rax = static_cast<uint64_t>(32380780654299664ULL);
L_1403B4B42:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (72LL)))));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4B81;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4B81;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4B6D;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4B6D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    rax = static_cast<uint64_t>(32380780654299664ULL);
L_1403B4B81:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (80LL)))));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4BC0;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4BC0;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4BAC;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4BAC:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    rax = static_cast<uint64_t>(32380780654299664ULL);
L_1403B4BC0:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4BFF;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4BFF;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4BEB;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4BEB:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    rax = static_cast<uint64_t>(32380780654299664ULL);
L_1403B4BFF:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (96LL)))));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4C3E;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4C3E;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4C2A;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4C2A:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    rax = static_cast<uint64_t>(32380780654299664ULL);
L_1403B4C3E:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (104LL)))));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403B4C76;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B4C76;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B4C69;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403B4C69:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1403B4C76:;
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

// 0x1403C3BB1 (56B) - MemCrt_1403C3BB1
uint64_t MemCrt_1403C3BB1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r8 = static_cast<uint64_t>(r14);
    { uint64_t _a = rsi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1403C3BC7;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rsi)));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    goto L_1403C3BD2;
L_1403C3BC7:;
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rbp);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
L_1403C3BD2:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403CDEF0 (61B) - MemCrt_1403CDEF0
uint64_t MemCrt_1403CDEF0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403CDF2C;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_1403CDF1A;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403CDF1A:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_1403CDF2C:;
    return rax;
    return rax;
}

// 0x1403E11B0 (70B) - MemCrt_1403E11B0
uint64_t MemCrt_1403E11B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1403E11F5;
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
L_1403E11C5:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403E11E2;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403E11E2:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(120ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1403E11C5;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_1403E11F5:;
    return rax;
    return rax;
}

// 0x1403E1AE2 (32B) - MemCrt_1403E1AE2
uint64_t MemCrt_1403E1AE2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE5108ULL);
    rcx = static_cast<uint64_t>(r15);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403E8A50 (318B) - MemCrt_1403E8A50
uint64_t MemCrt_1403E8A50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1403E8A8A;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (1LL));
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1403E8A90;
L_1403E8A80:;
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
    if (cf) goto L_1403E8A80;
    goto L_1403E8A90;
L_1403E8A8A:;
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
L_1403E8A90:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BE85B9ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403E8AC6;
L_1403E8AB0:;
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
    if (!zf) goto L_1403E8AB0;
L_1403E8AC6:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14) * 8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE85B8ULL);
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
    rdx = static_cast<uint64_t>(0x142BE85B8ULL);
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

// 0x1403E90F0 (33B) - MemCrt_1403E90F0
uint64_t MemCrt_1403E90F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rcx);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403E9108;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(768ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1403E9108:;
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

// 0x1403EA0A0 (70B) - MemCrt_1403EA0A0
uint64_t MemCrt_1403EA0A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1403EA0E5;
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
L_1403EA0B5:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403EA0D2;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x1426B2870ULL);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(168ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403EA0D2:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1403EA0B5;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_1403EA0E5:;
    return rax;
    return rax;
}

// 0x1403EEA7B (40B) - MemCrt_1403EEA7B
uint64_t MemCrt_1403EEA7B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x1426B2870ULL);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(168ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x1403EF970 (52B) - MemCrt_1403EF970
uint64_t MemCrt_1403EF970(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rcx = static_cast<uint64_t>(33933269634290764ULL);
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403EF99D;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    rdx = static_cast<uint64_t>(0x142CB7930ULL);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403EF99D;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_1403EF99D:;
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

// 0x1403F0B00 (59B) - MemCrt_1403F0B00
uint64_t MemCrt_1403F0B00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1403F0B3A;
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
L_1403F0B15:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403F0B27;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1403F0B27:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1403F0B15;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_1403F0B3A:;
    return rax;
    return rax;
}

// 0x1403F0B60 (70B) - MemCrt_1403F0B60
uint64_t MemCrt_1403F0B60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1403F0BA5;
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
L_1403F0B75:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403F0B92;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x1426B2870ULL);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(168ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1403F0B92:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1403F0B75;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_1403F0BA5:;
    return rax;
    return rax;
}

// 0x1403FA55A (39B) - MemCrt_1403FA55A
uint64_t MemCrt_1403FA55A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (832LL)))));
    rdx = static_cast<uint64_t>(0x142BE8428ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(17544ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403FCD60 (58B) - MemCrt_1403FCD60
uint64_t MemCrt_1403FCD60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint8_t _a = 137ULL, _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint64_t>(r8);
    if (zf) goto L_1403FCD93;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403FCD93;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (24LL)))), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1403FCD93;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(rax);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_1403FCD93:;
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

// 0x140401790 (319B) - MemCrt_140401790
uint64_t MemCrt_140401790(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint64_t>(rcx);
    r15 = 0x7FFFFFFFFFFFFFFFULL;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1404017E9;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), _b = r15; uint64_t _r = static_cast<uint64_t>(_a & _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint64_t _a = rax, _b = r15; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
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
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rbp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1404017E9:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rbp);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(rdi);
    rax = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint64_t>(r14);
    { uint64_t _a = rax, _b = r15; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint64_t _a = r14; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r14 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r14)));
    { uint64_t _a = r14; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r14 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_140401823;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140401887;
L_140401823:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BE86D1ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140401856;
L_140401840:;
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
    if (!zf) goto L_140401840;
L_140401856:;
    rcx = static_cast<uint64_t>(r14);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    r8 = static_cast<uint64_t>(0x142BE86D0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(r14);
    { uint64_t _a = rax, _b = r15; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
L_140401887:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1404018B3;
L_140401890:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404018A6;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rcx);
L_1404018A6:;
    { uint64_t _a = rax, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_140401890;
L_1404018B3:;
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(r14);
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140401AC0 (124B) - MemCrt_140401AC0
uint64_t MemCrt_140401AC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rax) * 8LL));
    { uint64_t _a = rbx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140401B08;
L_140401AE2:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140401AFF;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x1426B2870ULL);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(168ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_140401AFF:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_140401AE2;
L_140401B08:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140401B2C;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(0x142BE8DF8ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140401B2C:;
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
    return rax;
}

// 0x140401DE0 (423B) - MemCrt_140401DE0
uint64_t MemCrt_140401DE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rsi = static_cast<uint64_t>(rdx);
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    { uint64_t _a = rsi, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(r10);
    { uint64_t _a = rsi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rsi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbp = 0x7FFFFFFFFFFFFFFFULL;
    r14 = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140401F38;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    { uint64_t _a = r9, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_140401F38;
    rax = 0x3FFFFFFFFFFFFFFFULL;
    rdx = static_cast<uint64_t>(r10);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rdx = static_cast<uint64_t>(_r);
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
    rdx = static_cast<uint64_t>(0x142BE8C61ULL);
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(rcx);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>(46ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140401EA6;
L_140401E90:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (1LL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140401E90;
L_140401EA6:;
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    r8 = static_cast<uint64_t>(0x142BE8C60ULL);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdi = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    r9 = static_cast<uint64_t>(rax);
    { uint64_t _a = r10; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r10 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140401F0E;
L_140401EF0:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint64_t>(rax);
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (16LL));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rcx, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140401EF0;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
L_140401F0E:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140401F2E;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE8C60ULL);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
L_140401F2E:;
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
L_140401F38:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_140401F5A;
    { uint64_t _a = rsi, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rsi) * 8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rsi) * 8LL) + (8LL)))));
    goto L_140401F64;
L_140401F5A:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))));
L_140401F64:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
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

// 0x1404020E0 (179B) - MemCrt_1404020E0
uint64_t MemCrt_1404020E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140402174;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BE8A11ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140402144;
L_140402130:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140402130;
L_140402144:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE8A10ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(3088ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140402174:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rbx) * static_cast<int64_t>(static_cast<uint64_t>(1544ULL))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140404C80 (51B) - MemCrt_140404C80
uint64_t MemCrt_140404C80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_140404CAD;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint64_t>(0x142BE9290ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140404CAD:;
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

// 0x140404D24 (36B) - MemCrt_140404D24
uint64_t MemCrt_140404D24(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BE9020ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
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

// 0x1404086E0 (333B) - MemCrt_1404086E0
uint64_t MemCrt_1404086E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1088ULL));
    rbx = static_cast<uint64_t>(rcx);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1176LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2097152ULL));
    rcx = 0x8000000000000001ULL;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1096LL))) = static_cast<uint64_t>(rdi);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1112LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1104LL))) = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1088LL))) = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1248LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1280LL))) = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1224LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1336LL));
    rax = 0x8000000000000004ULL;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1128LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1240LL))) = static_cast<uint64_t>(rax);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(896ULL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1288LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1136LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1264LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1144LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1152LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1160LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1168LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1180LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdi));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1184LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1192LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1200LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1208LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1216LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1232LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1272LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1320LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1328LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (2232LL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
L_1404087F0:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdi);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (8LL));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404087F0;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (2264LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(7168ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>(0x1426B6178ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (9432LL))) = static_cast<uint64_t>(rax);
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

// 0x14040AA20 (138B) - MemCrt_14040AA20
uint64_t MemCrt_14040AA20(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (152LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_14040AA58;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (136LL)))));
    rdx = static_cast<uint64_t>(0x142BEA228ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (136LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_14040AA58:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (120LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14040AA7E;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (104LL)))));
    rdx = static_cast<uint64_t>(0x142BEA130ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (104LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_14040AA7E:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14040AAA4;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BEA190ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_14040AAA4:;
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

// 0x14040AAB0 (225B) - MemCrt_14040AAB0
uint64_t MemCrt_14040AAB0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint64_t>(rcx);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (320LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14040AAF3;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (304LL)))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rbp)) + -(6LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE9740ULL);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (304LL))) = static_cast<uint64_t>(rbp);
L_14040AAF3:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (248LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14040AB1D;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (232LL)))));
    rdx = static_cast<uint64_t>(0x142BE9740ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (232LL))) = static_cast<uint64_t>(rbp);
L_14040AB1D:;
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (232LL));
L_14040AB30:;
    { uint64_t _a = rdi; uint64_t _r = static_cast<uint64_t>(_a - 1u); rdi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + -(64LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14040AB56;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE9740ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rbp);
L_14040AB56:;
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14040AB30;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (48LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14040AB7C;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (32LL)))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(6LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE9790ULL);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (32LL))) = static_cast<uint64_t>(rbp);
L_14040AB7C:;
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

// 0x14040ABA0 (53B) - MemCrt_14040ABA0
uint64_t MemCrt_14040ABA0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_14040ABCF;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    rdx = static_cast<uint64_t>(0x142BE9740ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_14040ABCF:;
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

// 0x14040B066 (34B) - MemCrt_14040B066
uint64_t MemCrt_14040B066(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BE9850ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x14040B2B6 (34B) - MemCrt_14040B2B6
uint64_t MemCrt_14040B2B6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BE9C60ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x14040DDA7 (87B) - MemCrt_14040DDA7
uint64_t MemCrt_14040DDA7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (432LL)))));
    rdx = static_cast<uint64_t>(0x142BE8428ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (432LL))) = static_cast<uint64_t>(r15);
    { uint64_t _r = static_cast<uint64_t>(((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8672LL))))) & (r12));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14040DDEB;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8656LL)))));
    rdx = static_cast<uint64_t>(0x142BE8428ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_14040DDEB:;
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r14));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(17160ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14040E567 (87B) - MemCrt_14040E567
uint64_t MemCrt_14040E567(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (432LL)))));
    rdx = static_cast<uint64_t>(0x142BE8428ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (432LL))) = static_cast<uint64_t>(r15);
    { uint64_t _r = static_cast<uint64_t>(((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8672LL))))) & (r12));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14040E5AB;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8656LL)))));
    rdx = static_cast<uint64_t>(0x142BE8428ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_14040E5AB:;
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r14));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(17160ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404181F0 (42B) - MemCrt_1404181F0
uint64_t MemCrt_1404181F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (24LL)))), _b = static_cast<uint8_t>(2ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint64_t>(r8);
    if (!zf) goto L_140418213;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(rax);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_140418213:;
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

// 0x14041D510 (308B) - MemCrt_14041D510
uint64_t MemCrt_14041D510(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if ((sf != of)) goto L_14041D56F;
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
L_14041D56F:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r8);
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(rdi);
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbp)));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_14041D5A9;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_14041D60A;
L_14041D5A9:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEA3F9ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14041D5D7;
L_14041D5C1:;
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
    if (!zf) goto L_14041D5C1;
L_14041D5D7:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp) * 8LL));
    r8 = static_cast<uint64_t>(0x142BEA3F8ULL);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbp);
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
L_14041D60A:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14041D625;
L_14041D612:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (8LL));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14041D612;
L_14041D625:;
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

// 0x14041D750 (390B) - MemCrt_14041D750
uint64_t MemCrt_14041D750(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rsi = static_cast<uint64_t>(rdx);
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    { uint64_t _a = rsi, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(r10);
    { uint64_t _a = rsi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rsi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbp = 0x7FFFFFFFFFFFFFFFULL;
    r14 = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14041D8A0;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    { uint64_t _a = r9, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_14041D8A0;
    rax = 0x3FFFFFFFFFFFFFFFULL;
    rdx = static_cast<uint64_t>(r10);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rdx = static_cast<uint64_t>(_r);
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
    rcx = static_cast<uint64_t>(0x142BE95A9ULL);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>(46ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14041D816;
L_14041D800:;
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
    if (!zf) goto L_14041D800;
L_14041D816:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BE95A8ULL);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdi = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    r9 = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 8LL));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14041D876;
L_14041D860:;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint64_t>(rdx);
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (8LL));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14041D860;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
L_14041D876:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_14041D896;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE95A8ULL);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
L_14041D896:;
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
L_14041D8A0:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax) * 8LL));
    { uint64_t _a = rsi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_14041D8B1;
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rsi) * 8LL));
L_14041D8B1:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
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

// 0x14041DA31 (179B) - MemCrt_14041DA31
uint64_t MemCrt_14041DA31(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14041DAC4;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BE95D9ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14041DA94;
L_14041DA80:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14041DA80;
L_14041DA94:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE95D8ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(192ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_14041DAC4:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx) * 2LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140422560 (75B) - MemCrt_140422560
uint64_t MemCrt_140422560(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1404225AA;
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
L_140422580:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BEA700ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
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
    if (!zf) goto L_140422580;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_1404225AA:;
    return rax;
    return rax;
}

// 0x140426990 (51B) - MemCrt_140426990
uint64_t MemCrt_140426990(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_1404269BD;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint64_t>(0x142BE92D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404269BD:;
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

// 0x140426E50 (132B) - MemCrt_140426E50
uint64_t MemCrt_140426E50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_140426EA0;
L_140426E80:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BEA700ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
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
    if (!zf) goto L_140426E80;
L_140426EA0:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140426EC4;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(0x142BEA760ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140426EC4:;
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
    return rax;
}

// 0x140426F44 (36B) - MemCrt_140426F44
uint64_t MemCrt_140426F44(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BE90A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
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

// 0x140427690 (53B) - MemCrt_140427690
uint64_t MemCrt_140427690(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_1404276BF;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    rdx = static_cast<uint64_t>(0x142BEA560ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404276BF:;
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

// 0x140435557 (42B) - MemCrt_140435557
uint64_t MemCrt_140435557(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (9760LL)))));
    rdx = static_cast<uint64_t>(0x142BE8428ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(18264ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14043B770 (96B) - MemCrt_14043B770
uint64_t MemCrt_14043B770(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(256ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    xmm0 = _mm_castsi128_ps(_mm_set_epi64x(-1LL, -1LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (480LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (496LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (512LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (528LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (544LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (560LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (576LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (592LL))), xmm0);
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

// 0x140445B91 (173B) - MemCrt_140445B91
uint64_t MemCrt_140445B91(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140445C22;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BE6769ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140445BF4;
L_140445BE0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140445BE0;
L_140445BF4:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BE6768ULL);
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (53LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140445C22:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx) * 4LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1404461B1 (176B) - MemCrt_1404461B1
uint64_t MemCrt_1404461B1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140446242;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEA521ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140446214;
L_140446200:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140446200;
L_140446214:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BEA520ULL);
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (117LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140446242:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rbx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1404489F0 (335B) - MemCrt_1404489F0
uint64_t MemCrt_1404489F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (24LL));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rsi = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r8);
    rax = 0x8000000000000001ULL;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140448A6D;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(static_cast<uint64_t>(1ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rbx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    rcx = 0x7FFFFFFFFFFFFFFFULL;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = 0x8000000000000000ULL;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140448A6D:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rdi);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbp)));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_140448B03;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEA561ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140448AC6;
L_140448AB0:;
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
    if (!zf) goto L_140448AB0;
L_140448AC6:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp) * 8LL));
    r8 = static_cast<uint64_t>(0x142BEA560ULL);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rax);
    rcx = 0x7FFFFFFFFFFFFFFFULL;
    rax = static_cast<uint64_t>(rbp);
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
L_140448B03:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140448B23;
L_140448B10:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (8LL));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140448B10;
L_140448B23:;
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>(rsi);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14044A3B0 (51B) - MemCrt_14044A3B0
uint64_t MemCrt_14044A3B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_14044A3DD;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint64_t>(0x142BEAA68ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_14044A3DD:;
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

// 0x140460720 (179B) - MemCrt_140460720
uint64_t MemCrt_140460720(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404607B4;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BE9609ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140460784;
L_140460770:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140460770;
L_140460784:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE9608ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(3152ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_1404607B4:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rbx) * static_cast<int64_t>(static_cast<uint64_t>(1576ULL))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140466250 (318B) - MemCrt_140466250
uint64_t MemCrt_140466250(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_14046628A;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (1LL));
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_140466290;
L_140466280:;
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
    if (cf) goto L_140466280;
    goto L_140466290;
L_14046628A:;
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
L_140466290:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEADE1ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404662C6;
L_1404662B0:;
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
    if (!zf) goto L_1404662B0;
L_1404662C6:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14) * 8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEADE0ULL);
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
    rdx = static_cast<uint64_t>(0x142BEADE0ULL);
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

// 0x140466631 (178B) - MemCrt_140466631
uint64_t MemCrt_140466631(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404666C4;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEAD81ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140466694;
L_140466680:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140466680;
L_140466694:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEAD80ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1344ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_1404666C4:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rbx) * static_cast<int64_t>(static_cast<uint64_t>(168ULL))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140466841 (178B) - MemCrt_140466841
uint64_t MemCrt_140466841(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1404668D4;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEAD41ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404668A4;
L_140466890:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140466890;
L_1404668A4:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEAD40ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(256ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_1404668D4:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rbx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140466A51 (175B) - MemCrt_140466A51
uint64_t MemCrt_140466A51(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140466AE4;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEB009ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140466AB4;
L_140466AA0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140466AA0;
L_140466AB4:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEB008ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(544ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140466AE4:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rbx) * static_cast<int64_t>(static_cast<uint64_t>(68ULL))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140466C51 (179B) - MemCrt_140466C51
uint64_t MemCrt_140466C51(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140466CE4;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEB049ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140466CB4;
L_140466CA0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140466CA0;
L_140466CB4:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEB048ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(384ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140466CE4:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx) * 2LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140467071 (173B) - MemCrt_140467071
uint64_t MemCrt_140467071(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140467102;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEAD19ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404670D4;
L_1404670C0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1404670C0;
L_1404670D4:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BEAD18ULL);
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (53LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140467102:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx) * 4LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140467271 (173B) - MemCrt_140467271
uint64_t MemCrt_140467271(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140467302;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEAFE1ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404672D4;
L_1404672C0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1404672C0;
L_1404672D4:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BEAFE0ULL);
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (53LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140467302:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx) * 4LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140467471 (173B) - MemCrt_140467471
uint64_t MemCrt_140467471(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140467502;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEACB1ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404674D4;
L_1404674C0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1404674C0;
L_1404674D4:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BEACB0ULL);
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (53LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140467502:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx) * 4LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140468360 (53B) - MemCrt_140468360
uint64_t MemCrt_140468360(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    rdi = static_cast<uint64_t>(r8);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax) * 4LL));
    r8 = static_cast<uint64_t>(rbx);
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

// 0x14046ECB3 (85B) - MemCrt_14046ECB3
uint64_t MemCrt_14046ECB3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BEB1E0ULL);
    rcx = static_cast<uint64_t>(rbp);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(456ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x14046F050 (316B) - MemCrt_14046F050
uint64_t MemCrt_14046F050(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if ((sf != of)) goto L_14046F0AF;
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
L_14046F0AF:;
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
    if ((!cf && !zf)) goto L_14046F0E9;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_14046F149;
L_14046F0E9:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEAA99ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14046F117;
L_14046F101:;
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
    if (!zf) goto L_14046F101;
L_14046F117:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint64_t>(rbp);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    r8 = static_cast<uint64_t>(0x142BEAA98ULL);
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
L_14046F149:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14046F16D;
L_14046F151:;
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
    if (!zf) goto L_14046F151;
L_14046F16D:;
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

// 0x14046FA50 (318B) - MemCrt_14046FA50
uint64_t MemCrt_14046FA50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_14046FA8A;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (1LL));
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_14046FA90;
L_14046FA80:;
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
    if (cf) goto L_14046FA80;
    goto L_14046FA90;
L_14046FA8A:;
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
L_14046FA90:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEABE1ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14046FAC6;
L_14046FAB0:;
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
    if (!zf) goto L_14046FAB0;
L_14046FAC6:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14) * 8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEABE0ULL);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    rsi = static_cast<uint64_t>(rax);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint64_t _a = rdi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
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
    rdx = static_cast<uint64_t>(0x142BEABE0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))), _b = static_cast<uint64_t>(3ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL))) = static_cast<uint64_t>(_r);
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

// 0x14046FB90 (318B) - MemCrt_14046FB90
uint64_t MemCrt_14046FB90(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_14046FBCA;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (1LL));
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_14046FBD0;
L_14046FBC0:;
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
    if (cf) goto L_14046FBC0;
    goto L_14046FBD0;
L_14046FBCA:;
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
L_14046FBD0:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEAC21ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14046FC06;
L_14046FBF0:;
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
    if (!zf) goto L_14046FBF0;
L_14046FC06:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14) * 8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEAC20ULL);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    rsi = static_cast<uint64_t>(rax);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint64_t _a = rdi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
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
    rdx = static_cast<uint64_t>(0x142BEAC20ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))), _b = static_cast<uint64_t>(15ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL))) = static_cast<uint64_t>(_r);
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

// 0x140470A61 (179B) - MemCrt_140470A61
uint64_t MemCrt_140470A61(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140470AF4;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEB4D1ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140470AC4;
L_140470AB0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140470AB0;
L_140470AC4:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BEB4D0ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(192ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_140470AF4:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx) * 2LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x14047BE60 (44B) - MemCrt_14047BE60
uint64_t MemCrt_14047BE60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>((static_cast<int64_t>(r8) * 4LL));
    rdi = static_cast<uint64_t>(rcx);
    r8 = static_cast<uint64_t>(rbx);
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

// 0x14047F100 (33B) - MemCrt_14047F100
uint64_t MemCrt_14047F100(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rcx);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14047F118;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(80ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_14047F118:;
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

// 0x14049A231 (173B) - MemCrt_14049A231
uint64_t MemCrt_14049A231(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14049A2C2;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BEB6F9ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14049A294;
L_14049A280:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14049A280;
L_14049A294:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BEB6F8ULL);
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (53LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_14049A2C2:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx) * 8LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x14049EB50 (384B) - MemCrt_14049EB50
uint64_t MemCrt_14049EB50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(r14); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(rcx);
    { uint16_t _a = (*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))), _b = static_cast<uint16_t>(r14); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if (zf) goto L_14049EB8C;
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
L_14049EB80:;
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint16_t _a = (*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx) * 2LL)))), _b = static_cast<uint16_t>(r14); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if (!zf) goto L_14049EB80;
    goto L_14049EB8F;
L_14049EB8C:;
    rbx = static_cast<uint64_t>(r14);
L_14049EB8F:;
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (24LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r14);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    rax = 0x800000000000000FULL;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rax);
    r15 = 0x7FFFFFFFFFFFFFFFULL;
    rcx = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint16_t>(static_cast<uint16_t>(r14));
    { uint64_t _a = rcx, _b = r15; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_14049EC94;
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = 0x3FFFFFFFFFFFFFFFULL;
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = 0x8000000000000000ULL;
    if (!cf) { rdx = static_cast<uint64_t>(rax); }
    rax = static_cast<uint64_t>(rdx);
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a | _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(0x142BE8221ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>(46ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14049EC26;
L_14049EC10:;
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
    if (!zf) goto L_14049EC10;
L_14049EC26:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 2LL) + (2LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    r8 = static_cast<uint64_t>(0x142BE8220ULL);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rsi = static_cast<uint64_t>(rax);
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14049EC67;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    { uint64_t _a = r8, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(rax);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
L_14049EC67:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_14049EC8A;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(0x142BE8220ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))));
L_14049EC8A:;
    { uint64_t _a = rax, _b = r15; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL))) = static_cast<uint64_t>(rax);
L_14049EC94:;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14049ECAB;
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx)));
    rdx = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>(rsi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
L_14049ECAB:;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbx) * 2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r14));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1404A0520 (127B) - MemCrt_1404A0520
uint64_t MemCrt_1404A0520(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_1404A054F;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))));
    rdx = static_cast<uint64_t>(0x142BEBAF8ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404A054F:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1404A0575;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL)))));
    rdx = static_cast<uint64_t>(0x142BEBB80ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404A0575:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1404A0599;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE9140ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404A0599:;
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

// 0x1404A05A0 (127B) - MemCrt_1404A05A0
uint64_t MemCrt_1404A05A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_1404A05CF;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))));
    rdx = static_cast<uint64_t>(0x142BEBB28ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404A05CF:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1404A05F5;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL)))));
    rdx = static_cast<uint64_t>(0x142BEBB80ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404A05F5:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1404A0619;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE9140ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1404A0619:;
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

// 0x1422E14E0 (619B) - MemCrt_1422E14E0
uint64_t MemCrt_1422E14E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rcx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    r12 = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(1LL));
    r11 = static_cast<uint64_t>(r8);
    r14 = static_cast<uint64_t>(rdx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r10)) & (static_cast<uint32_t>(r10)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E151F;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_1422E1528;
L_1422E151F:;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
L_1422E1528:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + -(1LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E153C;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_1422E1545;
L_1422E153C:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    if ((!zf && (sf == of))) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
L_1422E1545:;
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = r8, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r12)) + -(1LL));
    rcx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (200LL)))))));
    { uint64_t _a = r8, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL))) = static_cast<uint64_t>(r8);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(0u - _a); r8 = static_cast<uint32_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    if (!sf) goto L_1422E1579;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_1422E1580;
L_1422E1579:;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
L_1422E1580:;
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!sf) goto L_1422E1597;
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_1422E159C;
L_1422E1597:;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
L_1422E159C:;
    r13 = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r14)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(0u - _a); r13 = static_cast<uint32_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    if (!sf) goto L_1422E15AD;
    r13 = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_1422E15B4;
L_1422E15AD:;
    { uint32_t _a = static_cast<uint32_t>(r13), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r13 = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
L_1422E15B4:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (sf) goto L_1422E15D8;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if ((!zf && (sf == of))) { r15 = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_1422E15D8:;
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL)))));
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a - _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL)))));
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r13)));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    rsi = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rsi) * static_cast<int64_t>(rdi)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL))) = static_cast<uint64_t>(r14);
    { uint64_t _a = rsi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r14)) & (static_cast<uint32_t>(r14)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E16C8;
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(rax)));
    r13 = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL))) = static_cast<uint64_t>(rax);
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rsi)));
L_1422E1642:;
    r8 = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(r14);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r12)) & (static_cast<uint32_t>(r12)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E1664;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    r8 = static_cast<uint64_t>(r13);
    rcx = static_cast<uint64_t>(rsi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
L_1422E1664:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E1684;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL)))));
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rbp)));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi)) + -(1LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi)));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
L_1422E1684:;
    { uint64_t _a = rbx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (200LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL)))));
    { uint64_t _a = r14, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r15, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422E1642;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL)))));
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    r12 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    r13 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL)))));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
L_1422E16C8:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r13)) & (static_cast<uint32_t>(r13)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E16FF;
    r15 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r13));
L_1422E16E0:;
    r8 = static_cast<uint64_t>(r12);
    rdx = static_cast<uint64_t>(r15);
    rcx = static_cast<uint64_t>(rbx);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1422E16E0;
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
L_1422E16FF:;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r14)));
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rdi)));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r15)) & (static_cast<uint32_t>(r15)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E173A;
    rsi = static_cast<uint64_t>(rbx);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    { uint64_t _a = rsi, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E1720:;
    r8 = static_cast<uint64_t>(r12);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rbx);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422E1720;
L_1422E173A:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1422EB6E0 (114B) - MemCrt_1422EB6E0
uint64_t MemCrt_1422EB6E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    rsi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    r15 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(r8);
    rbp = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rbx = static_cast<uint64_t>(rcx);
L_1422EB720:;
    r8 = static_cast<uint64_t>(rbp);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rbx);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint64_t _a = rbx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422EB720;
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

// 0x142316030 (37B) - MemCrt_142316030
uint64_t MemCrt_142316030(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (96LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (112LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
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
