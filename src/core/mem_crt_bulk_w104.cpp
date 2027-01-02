#include "wow/core.h"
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


// 0x14020AB40 (47B) - MemCrt_14020AB40
uint64_t MemCrt_14020AB40(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(320ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rbx);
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

// 0x14020BCF0 (112B) - MemCrt_14020BCF0
uint64_t MemCrt_14020BCF0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
L_14020BD10:;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)) + (1LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1LL));
    if (!zf) goto L_14020BD10;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1LL));
    r8 = static_cast<uint64_t>(rdx);
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (7LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1LL));
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rax);
    rdi = static_cast<uint64_t>(rax);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(rdi);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x14020BD60 (33B) - MemCrt_14020BD60
uint64_t MemCrt_14020BD60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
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

// 0x14020D460 (95B) - MemCrt_14020D460
uint64_t MemCrt_14020D460(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (300LL)))));
    rbx = static_cast<uint64_t>(rcx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_14020D4B4;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(128ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (292LL)))));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(308ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (292LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (308LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (292LL)))), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + _b); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (292LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_14020D4B4:;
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

// 0x1402125F0 (70B) - MemCrt_1402125F0
uint64_t MemCrt_1402125F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_140212635;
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
L_140212605:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140212622;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_140212622:;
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
    if (!zf) goto L_140212605;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_140212635:;
    return rax;
    return rax;
}

// 0x140212D3F (34B) - MemCrt_140212D3F
uint64_t MemCrt_140212D3F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140213190 (33B) - MemCrt_140213190
uint64_t MemCrt_140213190(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1402131A8;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1402131A8:;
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

// 0x1402131C0 (33B) - MemCrt_1402131C0
uint64_t MemCrt_1402131C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1402131D8;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1402131D8:;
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

// 0x140223190 (32B) - MemCrt_140223190
uint64_t MemCrt_140223190(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(112LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(6848ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140227AC2 (32B) - MemCrt_140227AC2
uint64_t MemCrt_140227AC2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(144ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140228A70 (33B) - MemCrt_140228A70
uint64_t MemCrt_140228A70(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_140228A88;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(48ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_140228A88:;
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

// 0x140228AA0 (33B) - MemCrt_140228AA0
uint64_t MemCrt_140228AA0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_140228AB8;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_140228AB8:;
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

// 0x14022A4E1 (34B) - MemCrt_14022A4E1
uint64_t MemCrt_14022A4E1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BE4C70ULL);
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

// 0x14022A8D0 (52B) - MemCrt_14022A8D0
uint64_t MemCrt_14022A8D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(r8);
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rcx);
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(18446744073709551584ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rdi);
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

// 0x14022DBD0 (57B) - MemCrt_14022DBD0
uint64_t MemCrt_14022DBD0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 8LL));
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

// 0x140237117 (36B) - MemCrt_140237117
uint64_t MemCrt_140237117(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1402373F0 (530B) - MemCrt_1402373F0
uint64_t MemCrt_1402373F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r14 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    r13 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r12 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = r14; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r14 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rsi = static_cast<uint64_t>(rcx);
    { uint64_t _a = r14, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1402374F5;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (24LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14023746B;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(64ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_140237462;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14023745B;
L_140237453:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140237453;
L_14023745B:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp)); }
    goto L_14023746B;
L_140237462:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
L_14023746B:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _n = ((rdx & 0xFFFFFFFFULL) << 32) | (rax & 0xFFFFFFFFULL); uint32_t _d = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); rax = static_cast<uint32_t>(_n / _d); rdx = static_cast<uint32_t>(_n % _d); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140237479;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_140237479:;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1402374AB;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967289ULL));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (8LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(rax);
L_1402374AB:;
    { uint64_t _r = static_cast<uint64_t>((rbp) & (rbp));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1402374F0;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    if (!cf) { rbx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))))); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1402374DA;
    r8 = static_cast<uint64_t>(rdi);
L_1402374C1:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rbp))))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (4LL));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + 1u); r9 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1402374C1;
L_1402374DA:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE4FE0ULL);
    rcx = static_cast<uint64_t>(rbp);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1402374F0:;
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_1402374F5:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 4LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (32LL)))));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (48LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1402375CD;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (56LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140237548;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(32ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_140237540;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140237538;
L_140237530:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140237530;
L_140237538:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp)); }
    goto L_140237548;
L_140237540:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (56LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
L_140237548:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _n = ((rdx & 0xFFFFFFFFULL) << 32) | (rax & 0xFFFFFFFFULL); uint32_t _d = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); rax = static_cast<uint32_t>(_n / _d); rdx = static_cast<uint32_t>(_n % _d); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140237556;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_140237556:;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140237587;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967289ULL));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (8LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL))) = static_cast<uint64_t>(rax);
L_140237587:;
    { uint64_t _r = static_cast<uint64_t>((rbp) & (rbp));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1402375CD;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (32LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) { rbx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (32LL))))); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1402375B7;
    r9 = static_cast<uint64_t>(rdi);
L_1402375A0:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rbp))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (8LL));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rdx)) + -(8LL))) = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1402375A0;
L_1402375B7:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE4F30ULL);
    rcx = static_cast<uint64_t>(rbp);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1402375CD:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (32LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (1LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140239AA0 (86B) - MemCrt_140239AA0
uint64_t MemCrt_140239AA0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_140239AD5;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    rdx = static_cast<uint64_t>(0x142BE5108ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140239AD5:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140239AE8;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_140239AE8:;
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

// 0x140239B00 (33B) - MemCrt_140239B00
uint64_t MemCrt_140239B00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_140239B18;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_140239B18:;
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

// 0x14023B3C1 (178B) - MemCrt_14023B3C1
uint64_t MemCrt_14023B3C1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (!zf) goto L_14023B454;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BE50A9ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14023B424;
L_14023B410:;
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
    if (!zf) goto L_14023B410;
L_14023B424:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE50A8ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(2496ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_14023B454:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rbx) * static_cast<int64_t>(static_cast<uint64_t>(312ULL))));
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

// 0x14023BADC (32B) - MemCrt_14023BADC
uint64_t MemCrt_14023BADC(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1176ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140254330 (84B) - MemCrt_140254330
uint64_t MemCrt_140254330(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rdi = static_cast<uint64_t>(r9);
    rsi = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rdx);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14025436B;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14025436B;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rax);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(7LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_14025436B:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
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

// 0x14026A4C0 (253B) - MemCrt_14026A4C0
uint64_t MemCrt_14026A4C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0x142BE5430ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rbx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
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
    r10 = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (48LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (56LL))) = static_cast<uint64_t>(r11);
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))))));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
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
    if (zf) goto L_14026A560;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14026A544;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14026A544;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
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
    goto L_14026A54B;
L_14026A544:;
    rcx = static_cast<uint64_t>(r8);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_14026A54B:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r9);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r11);
L_14026A560:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rax);
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r9)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14026A5A6;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14026A5A6;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_14026A590;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_14026A590:;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r10);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r10);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14026A5A6:;
    rax = static_cast<uint64_t>(r9);
    { uint64_t _a = rax, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r10);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r10);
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

// 0x1402718F0 (66B) - MemCrt_1402718F0
uint64_t MemCrt_1402718F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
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
    if (zf) goto L_140271920;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140271924;
L_140271920:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_140271924:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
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

// 0x140272AEF (34B) - MemCrt_140272AEF
uint64_t MemCrt_140272AEF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14027B540 (272B) - MemCrt_14027B540
uint64_t MemCrt_14027B540(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0x142BE5A50ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rbx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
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
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (48LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (56LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (60LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967295ULL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (65LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r11));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (72LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (80LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r11));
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
    if (zf) goto L_14027B5F3;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14027B5D7;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14027B5D7;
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
    goto L_14027B5DE;
L_14027B5D7:;
    rcx = static_cast<uint64_t>(r8);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_14027B5DE:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r10);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r11);
L_14027B5F3:;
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
    if (!zf) goto L_14027B639;
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14027B639;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_14027B623;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_14027B623:;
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
L_14027B639:;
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

// 0x14027BC90 (249B) - MemCrt_14027BC90
uint64_t MemCrt_14027BC90(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0x142BE57D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rbx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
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
    r10 = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (48LL))) = static_cast<uint64_t>(r11);
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))))));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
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
    if (zf) goto L_14027BD2C;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14027BD10;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14027BD10;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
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
    goto L_14027BD17;
L_14027BD10:;
    rcx = static_cast<uint64_t>(r8);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_14027BD17:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r9);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r11);
L_14027BD2C:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rax);
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r9)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14027BD72;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14027BD72;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_14027BD5C;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_14027BD5C:;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r10);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r10);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14027BD72:;
    rax = static_cast<uint64_t>(r9);
    { uint64_t _a = rax, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r10);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r10);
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

// 0x14027BE10 (68B) - MemCrt_14027BE10
uint64_t MemCrt_14027BE10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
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
    if (zf) goto L_14027BE40;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14027BE46;
L_14027BE40:;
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
L_14027BE46:;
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

// 0x14027DC60 (124B) - MemCrt_14027DC60
uint64_t MemCrt_14027DC60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_14027DCA8;
L_14027DC82:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14027DC9F;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_14027DC9F:;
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
    if (!zf) goto L_14027DC82;
L_14027DCA8:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14027DCCC;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BE5F60ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_14027DCCC:;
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

// 0x140298615 (34B) - MemCrt_140298615
uint64_t MemCrt_140298615(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BE6830ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1402987C5 (34B) - MemCrt_1402987C5
uint64_t MemCrt_1402987C5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BE6800ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1402A2846 (38B) - MemCrt_1402A2846
uint64_t MemCrt_1402A2846(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12))))));
    rdx = static_cast<uint64_t>(0x142BE6C10ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1402A42F0 (163B) - MemCrt_1402A42F0
uint64_t MemCrt_1402A42F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r11 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (8LL));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (8LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdi) * 8LL));
    r10 = static_cast<uint64_t>(rdx);
    { uint64_t _a = r9, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1402A4388;
L_1402A4320:;
    rax = static_cast<uint64_t>(r10);
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1402A4332;
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
L_1402A4332:;
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rax) * 8LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rax) * 8LL));
    if (!cf) goto L_1402A4345;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (8LL));
    goto L_1402A4348;
L_1402A4345:;
    r10 = static_cast<uint64_t>(rcx);
L_1402A4348:;
    { uint64_t _a = r9, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1402A4320;
    { uint64_t _a = r9, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1402A4388;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1402A4388;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(1LL));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint64_t>(r9);
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r8, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r8, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r8, _b = static_cast<uint64_t>(18446744073709551608ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - 1u); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
L_1402A4388:;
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

// 0x1402ABAC0 (180B) - MemCrt_1402ABAC0
uint64_t MemCrt_1402ABAC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1402ABB1A;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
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
L_1402ABB1A:;
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1402ABB59;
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
    if (zf) goto L_1402ABB47;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_1402ABB30:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rsi)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (16LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rax)) + -(16LL))), xmm0);
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1402ABB30;
L_1402ABB47:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(rsi);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1402ABB59:;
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

// 0x1402B0CC0 (44B) - MemCrt_1402B0CC0
uint64_t MemCrt_1402B0CC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x1425F1540ULL);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(62ULL));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (3LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1402B0E90 (33B) - MemCrt_1402B0E90
uint64_t MemCrt_1402B0E90(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (3LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1402B402D (43B) - MemCrt_1402B402D
uint64_t MemCrt_1402B402D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(80LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1288LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1256ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1402B75E0 (122B) - MemCrt_1402B75E0
uint64_t MemCrt_1402B75E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (56LL)))));
    rax = static_cast<uint64_t>(0x1425F1EC8ULL);
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1402B760E;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL))) = static_cast<uint64_t>(rdx);
L_1402B760E:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (88LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1402B762C;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1402B762C:;
    rax = static_cast<uint64_t>(0x1425F1E68ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL))))));
    rax = static_cast<uint64_t>(0x1425F1E58ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(0x1425F1E48ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (120LL))) = static_cast<uint64_t>(rax);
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

// 0x1402B7750 (124B) - MemCrt_1402B7750
uint64_t MemCrt_1402B7750(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>(0x1425F1EC8ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (64LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1402B7783;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (56LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (64LL))) = static_cast<uint64_t>(rcx);
L_1402B7783:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (72LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1402B77A1;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (56LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1402B77A1:;
    rax = static_cast<uint64_t>(0x1425F1E68ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1402B77BE;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(104ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1402B77BE:;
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

// 0x1402BA5D0 (99B) - MemCrt_1402BA5D0
uint64_t MemCrt_1402BA5D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(9LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(33LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1402BA605;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(49LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1402BA605:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(73LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1402BA623;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(89LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1402BA623:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(176ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1402BCCB7 (50B) - MemCrt_1402BCCB7
uint64_t MemCrt_1402BCCB7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(5648ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(5648ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1402C1570 (52B) - MemCrt_1402C1570
uint64_t MemCrt_1402C1570(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(r8);
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rcx);
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(18446744073709551488ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rdi);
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

// 0x1402C1C80 (33B) - MemCrt_1402C1C80
uint64_t MemCrt_1402C1C80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (zf) goto L_1402C1C98;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1402C1C98:;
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

// 0x1402C4ED0 (49B) - MemCrt_1402C4ED0
uint64_t MemCrt_1402C4ED0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(456ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    rax = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(456ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140365D50 (122B) - MemCrt_140365D50
uint64_t MemCrt_140365D50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))));
    rax = static_cast<uint64_t>(0x1425F1EC8ULL);
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_140365D7E;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL))) = static_cast<uint64_t>(rdx);
L_140365D7E:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140365D9C;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_140365D9C:;
    rax = static_cast<uint64_t>(0x1425F1E68ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL))))));
    rax = static_cast<uint64_t>(0x1426A43B8ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(0x1425F1E48ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (112LL))) = static_cast<uint64_t>(rax);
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

// 0x1406CEEE0 (253B) - MemCrt_1406CEEE0
uint64_t MemCrt_1406CEEE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0x142BED900ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rbx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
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
    r10 = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (48LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (64LL))) = static_cast<uint64_t>(r11);
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))))));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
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
    if (zf) goto L_1406CEF80;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1406CEF64;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1406CEF64;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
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
    goto L_1406CEF6B;
L_1406CEF64:;
    rcx = static_cast<uint64_t>(r8);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_1406CEF6B:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r9);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r11);
L_1406CEF80:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rax);
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r9)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1406CEFC6;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1406CEFC6;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1406CEFB0;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1406CEFB0:;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r10);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r10);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1406CEFC6:;
    rax = static_cast<uint64_t>(r9);
    { uint64_t _a = rax, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r10);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r10);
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

// 0x1406D1C10 (78B) - MemCrt_1406D1C10
uint64_t MemCrt_1406D1C10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_1406D1C3D;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1406D1C3D:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1406D1C50;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(56ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1406D1C50:;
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

// 0x1406D2486 (49B) - MemCrt_1406D2486
uint64_t MemCrt_1406D2486(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(41LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (176LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1406D75A4 (32B) - MemCrt_1406D75A4
uint64_t MemCrt_1406D75A4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rdx = static_cast<uint64_t>(0x142BE4D00ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1256ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1423A00E3 (35B) - MemCrt_1423A00E3
uint64_t MemCrt_1423A00E3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    rdx = static_cast<uint64_t>(0x142C51A60ULL);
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

// 0x1423A257E (81B) - MemCrt_1423A257E
uint64_t MemCrt_1423A257E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    goto L_1423A25AA;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1423A25AA;
    rbp = static_cast<uint64_t>(rsi);
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbp) * 4LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1423A2593:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdi))))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (4LL));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = r9, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1423A2593;
L_1423A25AA:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(r15);
    rcx = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1423AB980 (51B) - MemCrt_1423AB980
uint64_t MemCrt_1423AB980(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if ((sf != of)) goto L_1423AB9AD;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint64_t>(0x142C3C580ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1423AB9AD:;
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

// 0x1423E3770 (88B) - MemCrt_1423E3770
uint64_t MemCrt_1423E3770(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(15ULL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(1LL));
    if ((zf || (sf != of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r8)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1423E37B8;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(12ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(rdi);
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(9ULL)) & 0xFFULL);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbx)) + (12LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1423E37B8:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)) + (12LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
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

// 0x1423E3870 (81B) - MemCrt_1423E3870
uint64_t MemCrt_1423E3870(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(15ULL));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) { rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))))); }
    rdi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1423E38B1;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(12ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(rdi);
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(9ULL)) & 0xFFULL);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbx)) + (12LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1423E38B1:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)) + (12LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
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

// 0x14242C5E0 (300B) - MemCrt_14242C5E0
uint64_t MemCrt_14242C5E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rcx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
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
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    r15 = static_cast<uint64_t>(r8);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r8 = static_cast<uint64_t>(rsi);
    r13 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _a = rsi, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    if (!cf) { r8 = static_cast<uint64_t>(rdi); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14242C628;
    rdx = static_cast<uint64_t>(r13);
    rcx = static_cast<uint64_t>(r12);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14242C62C;
L_14242C628:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_14242C62C:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(rbx);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    r8 = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_14242C69B;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint64_t _a = rbx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) { r8 = static_cast<uint64_t>(rsi); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14242C65F;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14242C665;
L_14242C65F:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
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
L_14242C665:;
    if ((!zf && (sf == of))) goto L_14242C6F2;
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
    if (zf) goto L_14242C689;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r12);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14242C68F;
L_14242C689:;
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
L_14242C68F:;
    if ((!zf && (sf == of))) goto L_14242C6ED;
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
L_14242C696:;
    rax = static_cast<uint64_t>(rdi);
    goto L_14242C6F7;
L_14242C69B:;
    r12 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) { r8 = static_cast<uint64_t>(rdi); }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14242C6BE;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(r12);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14242C6C5;
L_14242C6BE:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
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
L_14242C6C5:;
    if ((!zf && (sf == of))) goto L_14242C696;
    { uint64_t _a = rbx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(rbx);
    if (!cf) { r8 = static_cast<uint64_t>(rsi); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14242C6E5;
    rdx = static_cast<uint64_t>(r12);
    rcx = static_cast<uint64_t>(r13);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14242C6EB;
L_14242C6E5:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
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
L_14242C6EB:;
    if ((zf || (sf != of))) goto L_14242C6F2;
L_14242C6ED:;
    rax = static_cast<uint64_t>(r15);
    goto L_14242C6F7;
L_14242C6F2:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
L_14242C6F7:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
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
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14242DF00 (78B) - MemCrt_14242DF00
uint64_t MemCrt_14242DF00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_14242DF2D;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_14242DF2D:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14242DF40;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_14242DF40:;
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

// 0x14242FCFD (32B) - MemCrt_14242FCFD
uint64_t MemCrt_14242FCFD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1160ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x142437C30 (111B) - MemCrt_142437C30
uint64_t MemCrt_142437C30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if ((cf || zf)) goto L_142437C78;
L_142437C50:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rdx = static_cast<uint64_t>(0x14296D720ULL);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(478ULL));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint32_t _a = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rbx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_142437C50;
L_142437C78:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142437C94;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142C51CA0ULL);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_142437C94:;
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

// 0x14243EA0A (239B) - MemCrt_14243EA0A
uint64_t MemCrt_14243EA0A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(r14);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14243EA52;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(64ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_14243EA48;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14243EA3A;
L_14243EA30:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14243EA30;
L_14243EA3A:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    goto L_14243EA52;
L_14243EA48:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
L_14243EA52:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint64_t _n = ((rdx & 0xFFFFFFFFULL) << 32) | (rax & 0xFFFFFFFFULL); uint32_t _d = static_cast<uint32_t>(static_cast<uint32_t>(r8)); rax = static_cast<uint32_t>(_n / _d); rdx = static_cast<uint32_t>(_n % _d); }
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14243EA66;
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_14243EA66:;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14243EA9B;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (8LL));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    r8 = static_cast<uint64_t>(r10);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967289ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rax);
L_14243EA9B:;
    { uint64_t _r = static_cast<uint64_t>((r14) & (r14));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14243EADD;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) { rbp = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))))); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14243EAC7;
    r8 = static_cast<uint64_t>(rsi);
L_14243EAB0:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r14))))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (4LL));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a + 1u); rsi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_14243EAB0;
L_14243EAC7:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142C51D18ULL);
    rcx = static_cast<uint64_t>(r14);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_14243EADD:;
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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

// 0x142443BE0 (138B) - MemCrt_142443BE0
uint64_t MemCrt_142443BE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsi = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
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
    if (zf) goto L_142443C36;
L_142443C10:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142443C2D;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_142443C2D:;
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
    if (!zf) goto L_142443C10;
L_142443C36:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142443C5A;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142C51DF0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_142443C5A:;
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

// 0x142444220 (140B) - MemCrt_142444220
uint64_t MemCrt_142444220(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (856LL)))));
    rsi = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (864LL)))));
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
    if (zf) goto L_142444291;
L_142444250:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_14244426D;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_14244426D:;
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
    if (!zf) goto L_142444250;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (864LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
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
L_142444291:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (864LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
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

// 0x142449A0F (161B) - MemCrt_142449A0F
uint64_t MemCrt_142449A0F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (24LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL))) = static_cast<uint64_t>(rbx);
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
    if (!zf) goto L_142449A94;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142C51E59ULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142449A64;
L_142449A50:;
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
    if (!zf) goto L_142449A50;
L_142449A64:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142C51E58ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(960ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
L_142449A94:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rbx) * static_cast<int64_t>(static_cast<uint64_t>(120ULL))));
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
