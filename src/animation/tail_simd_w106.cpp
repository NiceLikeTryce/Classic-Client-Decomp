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

// 0x140E91A00 (925B) - TailFn_140E91A00
uint64_t TailFn_140E91A00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rbp = static_cast<uint64_t>(rsp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL))) = static_cast<uint64_t>(rcx);
    r9 = static_cast<uint64_t>(0x140E91DA0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    r8 = static_cast<uint64_t>(0x1427A8AE0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E92400ULL);
    r8 = static_cast<uint64_t>(0x1427A8AF8ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E93000ULL);
    r8 = static_cast<uint64_t>(0x1427A8B10ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E93A90ULL);
    r8 = static_cast<uint64_t>(0x1427A8B28ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E941C0ULL);
    r8 = static_cast<uint64_t>(0x1427A8B38ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E94820ULL);
    r8 = static_cast<uint64_t>(0x1427A8B48ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E952B0ULL);
    r8 = static_cast<uint64_t>(0x1427A8B58ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E95EC0ULL);
    r8 = static_cast<uint64_t>(0x1427A8B68ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E96950ULL);
    r8 = static_cast<uint64_t>(0x1427A8B80ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E97560ULL);
    r8 = static_cast<uint64_t>(0x1427A8BA0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E98020ULL);
    r8 = static_cast<uint64_t>(0x1427A8BB0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E98AE0ULL);
    r8 = static_cast<uint64_t>(0x1427A8BC0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E99720ULL);
    r8 = static_cast<uint64_t>(0x1427A8BD0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9A1B0ULL);
    r8 = static_cast<uint64_t>(0x1427A8BE0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9ADC0ULL);
    r8 = static_cast<uint64_t>(0x1427A8BF8ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9B420ULL);
    r8 = static_cast<uint64_t>(0x1427A8C08ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9BA80ULL);
    r8 = static_cast<uint64_t>(0x1427A8C10ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9C0E0ULL);
    r8 = static_cast<uint64_t>(0x1427A8C28ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9CCE0ULL);
    r8 = static_cast<uint64_t>(0x1427A8C40ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9D340ULL);
    r8 = static_cast<uint64_t>(0x1427A8C50ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9D980ULL);
    r8 = static_cast<uint64_t>(0x1427A8C60ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9E090ULL);
    r8 = static_cast<uint64_t>(0x1427A8C70ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9E6D0ULL);
    r8 = static_cast<uint64_t>(0x1427A8C88ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9F2D0ULL);
    r8 = static_cast<uint64_t>(0x1427A8CA0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E9F910ULL);
    r8 = static_cast<uint64_t>(0x1427A8CB0ULL);
    rdx = static_cast<uint64_t>(0x1427A8AF0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B140ULL);
    rax = Call4(0x141058680ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B220ULL);
    rax = Call4(0x1410586A0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B300ULL);
    rax = Call4(0x1410586C0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B3E0ULL);
    rax = Call4(0x1410586E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B4C0ULL);
    rax = Call4(0x141058700ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B5A0ULL);
    rax = Call4(0x141058720ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B680ULL);
    rax = Call4(0x141058740ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B760ULL);
    rax = Call4(0x141058760ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B840ULL);
    rax = Call4(0x141058780ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8B920ULL);
    rax = Call4(0x1410587A0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8BA00ULL);
    rax = Call4(0x1410587C0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8BAE0ULL);
    rax = Call4(0x1410587E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E8BBC0ULL);
    rax = Call4(0x141058800ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E678A0 (713B) - TailFn_140E678A0
uint64_t TailFn_140E678A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    r9 = static_cast<uint64_t>(0x140E67B70ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(0x1427A7C88ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E680B0ULL);
    r8 = static_cast<uint64_t>(0x1427A7CA8ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E68B40ULL);
    r8 = static_cast<uint64_t>(0x1427A7CC0ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E695D0ULL);
    r8 = static_cast<uint64_t>(0x1427A7CD8ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6A060ULL);
    r8 = static_cast<uint64_t>(0x1427A7CF0ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6AAF0ULL);
    r8 = static_cast<uint64_t>(0x1427A7D08ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6B030ULL);
    r8 = static_cast<uint64_t>(0x1427A7D18ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6BAD0ULL);
    r8 = static_cast<uint64_t>(0x1427A7D28ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6C040ULL);
    r8 = static_cast<uint64_t>(0x1427A7D40ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6CB40ULL);
    r8 = static_cast<uint64_t>(0x1427A7D50ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6D600ULL);
    r8 = static_cast<uint64_t>(0x1427A7D60ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6DB70ULL);
    r8 = static_cast<uint64_t>(0x1427A7D78ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6E790ULL);
    r8 = static_cast<uint64_t>(0x1427A7D88ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6F3A0ULL);
    r8 = static_cast<uint64_t>(0x1427A7DA0ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E6FFA0ULL);
    r8 = static_cast<uint64_t>(0x1427A7DB8ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E705C0ULL);
    r8 = static_cast<uint64_t>(0x14279FD50ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E70B30ULL);
    r8 = static_cast<uint64_t>(0x1427A7DC8ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E71760ULL);
    r8 = static_cast<uint64_t>(0x1427A7DD8ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E71CE0ULL);
    r8 = static_cast<uint64_t>(0x1427A7DE8ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E72340ULL);
    r8 = static_cast<uint64_t>(0x1427A7DF8ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E72DD0ULL);
    r8 = static_cast<uint64_t>(0x1427A7E10ULL);
    rdx = static_cast<uint64_t>(0x1427A7C98ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E5B820ULL);
    rax = Call4(0x141056DB0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E5B900ULL);
    rax = Call4(0x141056DD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E5B9E0ULL);
    rax = Call4(0x141056DF0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E5BAC0ULL);
    rax = Call4(0x141056E10ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140E80DD0 (633B) - TailFn_140E80DD0
uint64_t TailFn_140E80DD0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    r9 = static_cast<uint64_t>(0x140E81050ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(0x1427A8288ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E815C0ULL);
    r8 = static_cast<uint64_t>(0x1427A82B0ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E81B30ULL);
    r8 = static_cast<uint64_t>(0x1427A82C8ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E820A0ULL);
    r8 = static_cast<uint64_t>(0x1427A82E0ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E827D0ULL);
    r8 = static_cast<uint64_t>(0x1427A82F8ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E83270ULL);
    r8 = static_cast<uint64_t>(0x1427A8310ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E83D30ULL);
    r8 = static_cast<uint64_t>(0x1427A8330ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E84270ULL);
    r8 = static_cast<uint64_t>(0x1427A8340ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E847E0ULL);
    r8 = static_cast<uint64_t>(0x1427A8350ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E84EB0ULL);
    r8 = static_cast<uint64_t>(0x1427A8370ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E85940ULL);
    r8 = static_cast<uint64_t>(0x1427A8390ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E86070ULL);
    r8 = static_cast<uint64_t>(0x1427A83A0ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E86730ULL);
    r8 = static_cast<uint64_t>(0x1427A83B8ULL);
    rdx = static_cast<uint64_t>(0x1427A82A0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7E620ULL);
    rax = Call4(0x141057AA0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7E700ULL);
    rax = Call4(0x141057AC0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7E7E0ULL);
    rax = Call4(0x141057AE0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7E8C0ULL);
    rax = Call4(0x141057B00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7E9A0ULL);
    rax = Call4(0x141057B20ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7EA80ULL);
    rax = Call4(0x141057B40ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7EB60ULL);
    rax = Call4(0x141057B60ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7EC40ULL);
    rax = Call4(0x141057B80ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7ED20ULL);
    rax = Call4(0x141057BA0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7EE00ULL);
    rax = Call4(0x141057BC0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7EEE0ULL);
    rax = Call4(0x141057BE0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7EFC0ULL);
    rax = Call4(0x141057C00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7F0A0ULL);
    rax = Call4(0x141057C20ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7F180ULL);
    rax = Call4(0x141057C40ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7F500ULL);
    rax = Call4(0x141057C60ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7F260ULL);
    rax = Call4(0x141057C80ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7F340ULL);
    rax = Call4(0x141057CA0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E7F420ULL);
    rax = Call4(0x141057CC0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140E4AAD0 (467B) - TailFn_140E4AAD0
uint64_t TailFn_140E4AAD0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    r14 = static_cast<uint64_t>(r9);
    rsi = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E4AB0E;
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AB3E;
L_140E4AB0E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AB2D;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AB3E;
L_140E4AB2D:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E4AB3E:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (8LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (48LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (96LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (144LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (192LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140D041E0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (208LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140C9D160ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E4AC0A;
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AC3E;
L_140E4AC0A:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AC29;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AC3E;
L_140E4AC29:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (212LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E4AC3E:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E4AC59;
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AC8D;
L_140E4AC59:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AC78;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AC8D;
L_140E4AC78:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (213LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E4AC8D:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x140E63EC0 (355B) - TailFn_140E63EC0
uint64_t TailFn_140E63EC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (8LL));
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63F0A;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E63F16;
L_140E63F0A:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
L_140E63F16:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB00ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (40LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC3CULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC24ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB90ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (64LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB60ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (72LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB50ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (120LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB40ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (168LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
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

// 0x140E64900 (331B) - TailFn_140E64900
uint64_t TailFn_140E64900(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (7LL));
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6494A;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64956;
L_140E6494A:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
L_140E64956:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC44ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (40LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB24ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (88LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB2CULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (136LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB90ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (144LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDBA0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (152LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDBB0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (160LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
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

// 0x140E4ACB0 (271B) - TailFn_140E4ACB0
uint64_t TailFn_140E4ACB0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rdi = static_cast<uint64_t>(r8);
    rsi = static_cast<uint64_t>(rdx);
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (40LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (80LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140C9D160ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (88LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (128LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (168LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (208LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (256LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140C9D160ULL, rcx, rdx, r8, r9);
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

// 0x140E637A0 (250B) - TailFn_140E637A0
uint64_t TailFn_140E637A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    rbp = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (72LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (2LL));
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (96LL));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (72LL));
    rax = Call4(0x140D3FFE0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC60ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (104LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (72LL));
    rax = Call4(0x140D3FFE0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r8 = static_cast<uint64_t>(0x1425EDBE0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (112LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (160LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x140E5C2E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (184LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C180ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (208LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5BF60ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (232LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C660ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140E5E3F0 (208B) - TailFn_140E5E3F0
uint64_t TailFn_140E5E3F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (200LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if (zf) goto L_140E5E426;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (176LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E5E426;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (160LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E5E426:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (200LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (156LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (148LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (140LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (128LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E5E469;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (104LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E5E469;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (88LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E5E469:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (128LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E5E494;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (56LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E5E494;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E5E494:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E5E4BA;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E5E4BA:;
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

// 0x140E775E0 (207B) - TailFn_140E775E0
uint64_t TailFn_140E775E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbp = static_cast<uint64_t>(r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r9);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rsi = static_cast<uint64_t>(r8);
    rdi = static_cast<uint64_t>(rdx);
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (40LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140C9D160ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (44LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CADC80ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7766A;
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E7769A;
L_140E7766A:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E77689;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E7769A;
L_140E77689:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (52LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E7769A:;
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

// 0x140E63DF0 (198B) - TailFn_140E63DF0
uint64_t TailFn_140E63DF0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    if (!zf) goto L_140E63E2D;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E63E39;
L_140E63E2D:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
L_140E63E39:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (40LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (88LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rax)));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (136LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (144LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (152LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (160LL));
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

// 0x140E778B0 (179B) - TailFn_140E778B0
uint64_t TailFn_140E778B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    r9 = static_cast<uint64_t>(0x140E77970ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(0x1427A7ED0ULL);
    rdx = static_cast<uint64_t>(0x1427A7EF8ULL);
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E78430ULL);
    r8 = static_cast<uint64_t>(0x1427A7F08ULL);
    rdx = static_cast<uint64_t>(0x1427A7EF8ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E78EC0ULL);
    r8 = static_cast<uint64_t>(0x1427A7F20ULL);
    rdx = static_cast<uint64_t>(0x1427A7EF8ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99800ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E757F0ULL);
    rax = Call4(0x141057370ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E758D0ULL);
    rax = Call4(0x141057390ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E75A90ULL);
    rax = Call4(0x1410573B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E759B0ULL);
    rax = Call4(0x1410573D0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E75B70ULL);
    rax = Call4(0x1410573F0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E75C50ULL);
    rax = Call4(0x141057410ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140E5E010 (156B) - TailFn_140E5E010
uint64_t TailFn_140E5E010(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(rcx);
    rax = Call4(0x14027D160ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (40LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (40LL));
    rax = Call4(0x14027D160ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (96LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (96LL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (84LL)))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (84LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (88LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E73940ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (120LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (120LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140B616D0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (144LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (144LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E737B0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint64_t>(rdi);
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

// 0x140E79A00 (149B) - TailFn_140E79A00
uint64_t TailFn_140E79A00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    r9 = static_cast<uint64_t>(0x140E77970ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(0x1427A7ED0ULL);
    rdx = static_cast<uint64_t>(0x1427A7EF8ULL);
    rax = Call4(0x140C99AF0ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E78430ULL);
    r8 = static_cast<uint64_t>(0x1427A7F08ULL);
    rdx = static_cast<uint64_t>(0x1427A7EF8ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99AF0ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(0x140E78EC0ULL);
    r8 = static_cast<uint64_t>(0x1427A7F20ULL);
    rdx = static_cast<uint64_t>(0x1427A7EF8ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C99AF0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x141057370ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x141057390ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x1410573B0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x1410573D0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x1410573F0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x141057410ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140E5E370 (125B) - TailFn_140E5E370
uint64_t TailFn_140E5E370(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (96LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_140E5E39F;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL)))));
    rdx = static_cast<uint64_t>(0x142BE67D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140E5E39F:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (72LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E5E3C5;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (56LL)))));
    rdx = static_cast<uint64_t>(0x142BE67E8ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (56LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140E5E3C5:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E5E3E7;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E5E3E7:;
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

// 0x140E5E0B0 (119B) - TailFn_140E5E0B0
uint64_t TailFn_140E5E0B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(rcx);
    rax = Call4(0x14027D160ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (56LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (44LL)))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (44LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E73940ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (80LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (80LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140B616D0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint64_t>(rdi);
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

// 0x140E641D0 (117B) - TailFn_140E641D0
uint64_t TailFn_140E641D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (2LL));
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140D3FFE0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC60ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140D3FFE0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDBE0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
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

// 0x140E663A0 (116B) - TailFn_140E663A0
uint64_t TailFn_140E663A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    r9 = static_cast<uint64_t>(r8);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint64_t>(rbx);
    rdi = static_cast<uint64_t>(r8);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x1425EDC60ULL);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140D3EC40ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    r9 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint64_t>(rax);
    r8 = static_cast<uint64_t>(0x1425EDBE0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140D3EC40ULL, rcx, rdx, r8, r9);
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

// 0x140E75D30 (58B) - TailFn_140E75D30
uint64_t TailFn_140E75D30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(rcx);
    rax = Call4(0x14027D160ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (44LL))))))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (44LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint64_t>(rdi);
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

// 0x140E748B0 (44B) - TailFn_140E748B0
uint64_t TailFn_140E748B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rcx = static_cast<uint64_t>(0x140E74610ULL);
    rax = Call4(0x141057240ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E746F0ULL);
    rax = Call4(0x141057260ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E747D0ULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return Call4(0x141057280ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E878E0 (32B) - TailFn_140E878E0
uint64_t TailFn_140E878E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rcx = static_cast<uint64_t>(0x140E875C0ULL);
    rax = Call4(0x1410581E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(0x140E876A0ULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return Call4(0x141058200ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E748E0 (29B) - TailFn_140E748E0
uint64_t TailFn_140E748E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x141057240ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x141057260ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return Call4(0x141057280ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E4A2A0 (24B) - TailFn_140E4A2A0
uint64_t TailFn_140E4A2A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CD2910ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140E87900 (22B) - TailFn_140E87900
uint64_t TailFn_140E87900(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x1410581E0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return Call4(0x141058200ULL, rcx, rdx, r8, r9);
    return rax;
}
