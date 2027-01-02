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

// 0x140E4ADC0 (1124B) - ThunkFn_140E4ADC0
uint64_t ThunkFn_140E4ADC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbp);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rsi = static_cast<uint64_t>(r9);
    rdi = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AE02;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AE70;
L_140E4AE02:;
    r8 = static_cast<uint64_t>(0x1425EA9A8ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E4AE36;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AE63;
L_140E4AE36:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AE55;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AE63;
L_140E4AE55:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E4AE63:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4AE70:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AE92;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AED8;
L_140E4AE92:;
    r8 = static_cast<uint64_t>(0x1425EC400ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (8LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4AED8:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AEFA;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AF40;
L_140E4AEFA:;
    r8 = static_cast<uint64_t>(0x14279AAF8ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (48LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4AF40:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AF62;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4AFA8;
L_140E4AF62:;
    r8 = static_cast<uint64_t>(0x1427A71E8ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (96LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4AFA8:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4AFCA;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B013;
L_140E4AFCA:;
    r8 = static_cast<uint64_t>(0x14279AB28ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (144LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4B013:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4B035;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B07E;
L_140E4B035:;
    r8 = static_cast<uint64_t>(0x14279C05CULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (192LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140D041E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4B07E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4B0A0;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B0E9;
L_140E4B0A0:;
    r8 = static_cast<uint64_t>(0x1425F3CDCULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (208LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C9D160ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4B0E9:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4B10B;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B17D;
L_140E4B10B:;
    r8 = static_cast<uint64_t>(0x1427A71F0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E4B13F;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B170;
L_140E4B13F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4B15E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B170;
L_140E4B15E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (212LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E4B170:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4B17D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4B19F;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B211;
L_140E4B19F:;
    r8 = static_cast<uint64_t>(0x1427A71F4ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E4B1D3;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B204;
L_140E4B1D3:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4B1F2;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E4B204;
L_140E4B1F2:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (213LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E4B204:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E4B211:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x140E6611D (635B) - ThunkFn_140E6611D
uint64_t ThunkFn_140E6611D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6616E;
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

// 0x140E67220 (600B) - ThunkFn_140E67220
uint64_t ThunkFn_140E67220(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbp);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbp = static_cast<uint64_t>(r9);
    rdi = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67265;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E672F7;
L_140E67265:;
    r8 = static_cast<uint64_t>(0x142615B3CULL);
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
    if ((!zf && (sf == of))) goto L_140E67299;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E672EA;
L_140E67299:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E672B5;
    r8 = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E672EA;
L_140E672B5:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E672D7;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E672EA;
L_140E672D7:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)))), xmm1);
L_140E672EA:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E672F7:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6731C;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E673AE;
L_140E6731C:;
    r8 = static_cast<uint64_t>(0x142615B40ULL);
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
    if ((!zf && (sf == of))) goto L_140E67350;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E673A1;
L_140E67350:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6736C;
    r8 = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E673A1;
L_140E6736C:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6738E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E673A1;
L_140E6738E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (4LL))), xmm1);
L_140E673A1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E673AE:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E673D3;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67465;
L_140E673D3:;
    r8 = static_cast<uint64_t>(0x1427A7904ULL);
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
    if ((!zf && (sf == of))) goto L_140E67407;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67458;
L_140E67407:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67423;
    r8 = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E67458;
L_140E67423:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67445;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67458;
L_140E67445:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8LL))), xmm1);
L_140E67458:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67465:;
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

// 0x140E80B80 (591B) - ThunkFn_140E80B80
uint64_t ThunkFn_140E80B80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80BCA;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E80BD5;
L_140E80BCA:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = Call4(0x14058FC10ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E80BD5:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80BF7;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E80C03;
L_140E80BF7:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))));
    rax = Call4(0x14058FC10ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E80C03:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80C27;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E80C39;
L_140E80C27:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL)))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E80C39:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80C5D;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E80C69;
L_140E80C5D:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (24LL)))));
    rax = Call4(0x14058FC10ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E80C69:;
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (33LL)))), _b = static_cast<uint8_t>(rdi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E80C9F;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80C93;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E80CC3;
L_140E80C93:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (32LL)))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    goto L_140E80CC0;
L_140E80C9F:;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80CBB;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E80CC3;
L_140E80CBB:;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
L_140E80CC0:;
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E80CC3:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (36LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (44LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (52LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (60LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (68LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (76LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (84LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (92LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (100LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (120LL)))), _b = static_cast<uint8_t>(rdi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E80D90;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80D7E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rsi)));
    goto L_140E80DB6;
L_140E80D7E:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (112LL)))));
    rax = Call4(0x14058FC10ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rsi)));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140E80DB6;
L_140E80D90:;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80DAD;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rsi)));
    goto L_140E80DB6;
L_140E80DAD:;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rsi)));
L_140E80DB6:;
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

// 0x140E776B0 (503B) - ThunkFn_140E776B0
uint64_t ThunkFn_140E776B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbp = static_cast<uint64_t>(r9);
    rdi = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E776F3;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E77734;
L_140E776F3:;
    r8 = static_cast<uint64_t>(0x1425EC400ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rbp);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E77734:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E77756;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E7779B;
L_140E77756:;
    r8 = static_cast<uint64_t>(0x142797E10ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (40LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140C9D160ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E7779B:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E777BD;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E77802;
L_140E777BD:;
    r8 = static_cast<uint64_t>(0x142797E00ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (44LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CADC80ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E77802:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E77824;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E77892;
L_140E77824:;
    r8 = static_cast<uint64_t>(0x1427A7E20ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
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
    if ((!zf && (sf == of))) goto L_140E77857;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E77885;
L_140E77857:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E77876;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E77885;
L_140E77876:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140590840ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (52LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_140E77885:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E77892:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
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

// 0x140E64250 (502B) - ThunkFn_140E64250
uint64_t ThunkFn_140E64250(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rbp = static_cast<uint64_t>(rsp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (8LL));
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6429E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E642AA;
L_140E6429E:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
L_140E642AA:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1425EC400ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E642E0;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E642ED;
L_140E642E0:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
L_140E642ED:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1425EDBD0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64323;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64333;
L_140E64323:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E64333:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7908ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64369;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64379;
L_140E64369:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (84LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E64379:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7918ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E643AF;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E643BF;
L_140E643AF:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (88LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E643BF:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7928ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (96LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140E5C9F0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7938ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (120LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140E5C910ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7940ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (144LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140E5C4A0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7948ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x140E64610 (471B) - ThunkFn_140E64610
uint64_t ThunkFn_140E64610(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rbp = static_cast<uint64_t>(rsp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (7LL));
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6465E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6466A;
L_140E6465E:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
L_140E6466A:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1425EC400ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E646A0;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E646B0;
L_140E646A0:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E646B0:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC60ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E646E6;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E646F6;
L_140E646E6:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (44LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E646F6:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1425EDBE0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6472C;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6473C;
L_140E6472C:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E6473C:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7950ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64772;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64782;
L_140E64772:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E64782:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7960ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140E5C9F0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7970ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (80LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (16LL));
    rax = Call4(0x140E5C910ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))));
    r8 = static_cast<uint64_t>(0x1427A7980ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x140E4A2C0 (427B) - ThunkFn_140E4A2C0
uint64_t ThunkFn_140E4A2C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbp);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(rcx);
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4A30A;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    goto L_140E4A315;
L_140E4A30A:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E4A315:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4A338;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    goto L_140E4A348;
L_140E4A338:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E4A348:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (96LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdi = static_cast<uint32_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rax)));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (144LL));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4A3A2;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    goto L_140E4A3B1;
L_140E4A3A2:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (192LL));
    rax = Call4(0x140965A70ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E4A3B1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4A3D6;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    goto L_140E4A3EA;
L_140E4A3D6:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (208LL)))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E4A3EA:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4A40F;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    goto L_140E4A41E;
L_140E4A40F:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (212LL)))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
L_140E4A41E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4A444;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r12)) + (static_cast<int64_t>(rdi)));
    goto L_140E4A454;
L_140E4A444:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (213LL)))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rdi)));
L_140E4A454:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E63B90 (375B) - ThunkFn_140E63B90
uint64_t ThunkFn_140E63B90(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63BCC;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E63BDD;
L_140E63BCC:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E63BDD:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63C05;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E63C1A;
L_140E63C05:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E63C1A:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63C44;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E63C59;
L_140E63C44:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (44LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E63C59:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63C83;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E63C98;
L_140E63C83:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E63C98:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63CC0;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E63CD5;
L_140E63CC0:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E63CD5:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C9F0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (80LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x140E5C910ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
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

// 0x140E5E4C0 (351B) - ThunkFn_140E5E4C0
uint64_t ThunkFn_140E5E4C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x140CC61A0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (48LL));
    rax = Call4(0x140CC61A0ULL, rcx, rdx, r8, r9);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (100LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E5E504;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (96LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (100LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E5E50E;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (100LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    goto L_140E5E50E;
L_140E5E504:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (100LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E5E50E;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (100LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
L_140E5E50E:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (108LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E5E526;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (104LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (108LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E5E530;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (108LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    goto L_140E5E530;
L_140E5E526:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (108LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E5E530;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (108LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
L_140E5E530:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (112LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (112LL));
    rax = Call4(0x140CC61A0ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (160LL));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (160LL));
    { uint64_t _a = rsi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5E563;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E73B40ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1402982B0ULL, rcx, rdx, r8, r9);
L_140E5E563:;
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (184LL));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (184LL));
    { uint64_t _a = rsi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5E5BB;
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))))) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    r8 = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rdx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = Call4(0x140294320ULL, rcx, rdx, r8, r9);
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E5E5B0;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BE6858ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140E5E5B0:;
    rdx = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E73640ULL, rcx, rdx, r8, r9);
L_140E5E5BB:;
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (208LL));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (208LL));
    { uint64_t _a = rsi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5E5E1;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E73A70ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E735D0ULL, rcx, rdx, r8, r9);
L_140E5E5E1:;
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (232LL));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (232LL));
    { uint64_t _a = rdi, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5E607;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E73BC0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E738D0ULL, rcx, rdx, r8, r9);
L_140E5E607:;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(rbx);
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

// 0x140E87780 (341B) - ThunkFn_140E87780
uint64_t ThunkFn_140E87780(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))), _b = static_cast<uint8_t>(rsi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbp = static_cast<uint64_t>(rdx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rbx = static_cast<uint64_t>(rcx);
    if (zf) goto L_140E877DC;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E877CC;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    goto L_140E87801;
L_140E877CC:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp))))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    goto L_140E877FE;
L_140E877DC:;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E877F9;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    goto L_140E87801;
L_140E877F9:;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
L_140E877FE:;
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
L_140E87801:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rcx = static_cast<uint64_t>(rbx);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL)))), _b = static_cast<uint8_t>(rsi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E87833;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E87828;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    goto L_140E87856;
L_140E87828:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8LL)))));
    rax = Call4(0x14058FC10ULL, rcx, rdx, r8, r9);
    goto L_140E87854;
L_140E87833:;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E8784F;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    goto L_140E87856;
L_140E8784F:;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
L_140E87854:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
L_140E87856:;
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rcx = static_cast<uint64_t>(rbx);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (25LL)))), _b = static_cast<uint8_t>(rsi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E87893;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E87882;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(r14)));
    goto L_140E878BA;
L_140E87882:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (24LL)))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r14)));
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    goto L_140E878BA;
L_140E87893:;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E878B1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(r14)));
    goto L_140E878BA;
L_140E878B1:;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r14)));
L_140E878BA:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x140E65E39 (319B) - ThunkFn_140E65E39
uint64_t ThunkFn_140E65E39(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65E8D;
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

// 0x140E647F0 (261B) - ThunkFn_140E647F0
uint64_t ThunkFn_140E647F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (3LL));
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
    if (!zf) goto L_140E6483A;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64846;
L_140E6483A:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E64846:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x142615B3CULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6487F;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6488C;
L_140E6487F:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E6488C:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x142615B40ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E648C5;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E648D2;
L_140E648C5:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E648D2:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1427A7904ULL);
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

// 0x140E64510 (256B) - ThunkFn_140E64510
uint64_t ThunkFn_140E64510(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (5LL));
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
    if (!zf) goto L_140E6455A;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64569;
L_140E6455A:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E64569:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC18ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB34ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB00ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (104LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB18ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (112LL));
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

// 0x140E7035C (244B) - ThunkFn_140E7035C
uint64_t ThunkFn_140E7035C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rbx);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(40LL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rsi);
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(1869377347ULL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (56LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(36LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2020167026ULL));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(32LL))) = static_cast<uint16_t>(static_cast<uint16_t>(28265ULL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(30LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    rax = Call4(0x140C99160ULL, rcx, rdx, r8, r9);
    rdi = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (32LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (56LL)))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    xmm0 = _mm_cvtsi64_ss(xmm0, static_cast<int64_t>(rcx));
    rcx = static_cast<uint64_t>(rsi);
    xmm0 = _mm_mul_ss(xmm0, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(998277230u))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm0));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>(0x14269F3ACULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint64_t>(rsi);
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rax));
    xmm0 = _mm_cvtsi64_ss(xmm0, static_cast<int64_t>(rax));
    xmm0 = _mm_mul_ss(xmm0, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(998277230u))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm0));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>(0x1427756C0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rdi));
    rcx = static_cast<uint64_t>(rsi);
    xmm0 = _mm_cvtsi64_ss(xmm0, static_cast<int64_t>(rax));
    xmm0 = _mm_mul_ss(xmm0, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(998277230u))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm0));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>(0x142615B38ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x140E773B0 (243B) - ThunkFn_140E773B0
uint64_t ThunkFn_140E773B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E773FB;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140E7740A;
L_140E773FB:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r14));
L_140E7740A:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E77431;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140E77442;
L_140E77431:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r14));
L_140E77442:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (44LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE220ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rdi = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rax)));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a + _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E7747D;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rdi)));
    goto L_140E7748A;
L_140E7747D:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL)))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rdi)));
L_140E7748A:;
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

// 0x140E88C60 (223B) - ThunkFn_140E88C60
uint64_t ThunkFn_140E88C60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0ULL);
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E88D07;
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
    rax = static_cast<uint64_t>(8ULL);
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
    if (zf) goto L_140E88CF1;
L_140E88CE0:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E88CF1;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E88CE0;
L_140E88CF1:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E88D07;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E883E0ULL, rcx, rdx, r8, r9);
    goto L_140E88D1B;
L_140E88D07:;
    { uint64_t _a = 68351020097524800ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E88D1B;
    { uint64_t _a = 187170740585551275ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E88D2A;
L_140E88D1B:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E883E0ULL, rcx, rdx, r8, r9);
L_140E88D2A:;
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

// 0x140E876A0 (223B) - ThunkFn_140E876A0
uint64_t ThunkFn_140E876A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0ULL);
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87747;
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
    rax = static_cast<uint64_t>(8ULL);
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
    if (zf) goto L_140E87731;
L_140E87720:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E87731;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E87720;
L_140E87731:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87747;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E87350ULL, rcx, rdx, r8, r9);
    goto L_140E8775B;
L_140E87747:;
    { uint64_t _a = 68351020097524800ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E8775B;
    { uint64_t _a = 187170740585551275ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E8776A;
L_140E8775B:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E87350ULL, rcx, rdx, r8, r9);
L_140E8776A:;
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

// 0x140E875C0 (223B) - ThunkFn_140E875C0
uint64_t ThunkFn_140E875C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0ULL);
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87667;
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
    rax = static_cast<uint64_t>(8ULL);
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
    if (zf) goto L_140E87651;
L_140E87640:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E87651;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E87640;
L_140E87651:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87667;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E870C0ULL, rcx, rdx, r8, r9);
    goto L_140E8767B;
L_140E87667:;
    { uint64_t _a = 68351020097524800ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E8767B;
    { uint64_t _a = 187170740585551275ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E8768A;
L_140E8767B:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E870C0ULL, rcx, rdx, r8, r9);
L_140E8768A:;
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

// 0x140E7B800 (223B) - ThunkFn_140E7B800
uint64_t ThunkFn_140E7B800(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0ULL);
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7B8A7;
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
    rax = static_cast<uint64_t>(8ULL);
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
    if (zf) goto L_140E7B891;
L_140E7B880:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7B891;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E7B880;
L_140E7B891:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7B8A7;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E7AB20ULL, rcx, rdx, r8, r9);
    goto L_140E7B8BB;
L_140E7B8A7:;
    { uint64_t _a = 68351020097524800ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7B8BB;
    { uint64_t _a = 187170740585551275ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7B8CA;
L_140E7B8BB:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E7AB20ULL, rcx, rdx, r8, r9);
L_140E7B8CA:;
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

// 0x140E772D0 (223B) - ThunkFn_140E772D0
uint64_t ThunkFn_140E772D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E77319;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140E77329;
L_140E77319:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r14));
L_140E77329:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E7734C;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140E7735C;
L_140E7734C:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
L_140E7735C:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E77382;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rsi)));
    goto L_140E77394;
L_140E77382:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL)))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rsi)));
L_140E77394:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E75C50 (223B) - ThunkFn_140E75C50
uint64_t ThunkFn_140E75C50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>(0ULL);
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E75CF7;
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
    rax = static_cast<uint64_t>(8ULL);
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
    if (zf) goto L_140E75CE1;
L_140E75CD0:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E75CE1;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E75CD0;
L_140E75CE1:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E75CF7;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E755B0ULL, rcx, rdx, r8, r9);
    goto L_140E75D0B;
L_140E75CF7:;
    { uint64_t _a = 68351020097524800ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E75D0B;
    { uint64_t _a = 187170740585551275ULL, _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E75D1A;
L_140E75D0B:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E755B0ULL, rcx, rdx, r8, r9);
L_140E75D1A:;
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

// 0x140E5C910 (223B) - ThunkFn_140E5C910
uint64_t ThunkFn_140E5C910(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E5C948;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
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
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140E5C948:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 4LL));
    { uint64_t _a = rdi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5C9CE;
L_140E5C980:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _a = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a + 1u); rsi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058FB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E5C9AE;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E5C9BA;
L_140E5C9AE:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E5C9BA:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x140590600ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_140E5C980;
L_140E5C9CE:;
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E63D10 (221B) - ThunkFn_140E63D10
uint64_t ThunkFn_140E63D10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63D59;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140E63D68;
L_140E63D59:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r14));
L_140E63D68:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63D8B;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140E63D9B;
L_140E63D8B:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (4LL)))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
L_140E63D9B:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63DC1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rsi)));
    goto L_140E63DD2;
L_140E63DC1:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rsi)));
L_140E63DD2:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E5C9F0 (218B) - ThunkFn_140E5C9F0
uint64_t ThunkFn_140E5C9F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E5CA28;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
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
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140E5CA28:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rax = Call4(0x140C992E0ULL, rcx, rdx, r8, r9);
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rbp, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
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
    if (zf) goto L_140E5CAA9;
L_140E5CA60:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _a = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a + 1u); rsi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058FB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E5CA8E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E5CA96;
L_140E5CA8E:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
L_140E5CA96:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x140590600ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rdi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rdi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5CA60;
L_140E5CAA9:;
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E64450 (190B) - ThunkFn_140E64450
uint64_t ThunkFn_140E64450(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (3LL));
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
    if (!zf) goto L_140E6449A;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E644A9;
L_140E6449A:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E644A9:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDC18ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r8 = static_cast<uint64_t>(0x1425EDB00ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1405904B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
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

// 0x140E5C860 (176B) - ThunkFn_140E5C860
uint64_t ThunkFn_140E5C860(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rsi = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    if (zf) goto L_140E5C8CF;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E5C8B1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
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
L_140E5C8B1:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    xmm1 = _mm_castpd_ps(_mm_cvtps_pd(xmm1));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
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
L_140E5C8CF:;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E5C8F9;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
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
L_140E5C8F9:;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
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

// 0x140E63AF0 (157B) - ThunkFn_140E63AF0
uint64_t ThunkFn_140E63AF0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsi = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63B2D;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E63B3C;
L_140E63B2D:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E63B3C:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax)));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (104LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (112LL));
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

// 0x140E4A200 (146B) - ThunkFn_140E4A200
uint64_t ThunkFn_140E4A200(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rsi = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    if (zf) goto L_140E4A26F;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E4A24E;
L_140E4A22E:;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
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
L_140E4A24E:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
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
L_140E4A26F:;
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E4A22E;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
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

// 0x140E860DA (131B) - ThunkFn_140E860DA
uint64_t ThunkFn_140E860DA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL))) = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>(0x1425E1A15ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (23LL));
    rax = Call4(0x140382BE0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (31LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E86102;
    rsi = static_cast<uint64_t>(0x1427A8218ULL);
    goto L_140E8611F;
L_140E86102:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (23LL)))));
    r9 = static_cast<uint64_t>(0x1427A8218ULL);
    rdx = static_cast<uint64_t>(0x1425FC610ULL);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058FAB0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>(rax);
L_140E8611F:;
    rax = 0x8000000000000000ULL;
    { uint64_t _r = static_cast<uint64_t>(((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (39LL))))) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E86146;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (23LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E86146:;
    r8 = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590F90ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    return Call4(0x140E86199ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E84831 (131B) - ThunkFn_140E84831
uint64_t ThunkFn_140E84831(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL))) = static_cast<uint64_t>(r14);
    rdx = static_cast<uint64_t>(0x1425E1A15ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (7LL));
    rax = Call4(0x140382BE0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (15LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E84859;
    r14 = static_cast<uint64_t>(0x1427A8100ULL);
    goto L_140E84876;
L_140E84859:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL)))));
    r9 = static_cast<uint64_t>(0x1427A8100ULL);
    rdx = static_cast<uint64_t>(0x1425FC610ULL);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058FAB0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>(rax);
L_140E84876:;
    rax = 0x8000000000000000ULL;
    { uint64_t _r = static_cast<uint64_t>(((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (23LL))))) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E8489D;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E8489D:;
    r8 = static_cast<uint64_t>(r14);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590F90ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    return Call4(0x140E848F0ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E804BB (131B) - ThunkFn_140E804BB
uint64_t ThunkFn_140E804BB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL))) = static_cast<uint64_t>(r14);
    rdx = static_cast<uint64_t>(0x1425E1A15ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(113LL));
    rax = Call4(0x140382BE0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(105LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E804E3;
    r14 = static_cast<uint64_t>(0x1427A8060ULL);
    goto L_140E80500;
L_140E804E3:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(113LL)))));
    r9 = static_cast<uint64_t>(0x1427A8060ULL);
    rdx = static_cast<uint64_t>(0x1425FC610ULL);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058FAB0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>(rax);
L_140E80500:;
    rax = 0x8000000000000000ULL;
    { uint64_t _r = static_cast<uint64_t>(((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(97LL))))) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E80527;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(113LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E80527:;
    r8 = static_cast<uint64_t>(r14);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590F90ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL)))));
    return Call4(0x140E8059BULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E63A70 (125B) - ThunkFn_140E63A70
uint64_t ThunkFn_140E63A70(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsi = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E63AAD;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E63ABC;
L_140E63AAD:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
L_140E63ABC:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax)));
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

// 0x140E6782D (111B) - ThunkFn_140E6782D
uint64_t ThunkFn_140E6782D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x140E809B8 (88B) - ThunkFn_140E809B8
uint64_t ThunkFn_140E809B8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = Call4(0x14103F8B0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(224ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E809F3;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(224ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140E809F3:;
    rax = Call4(0x14058FBD0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(224ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E42C2D (80B) - ThunkFn_140E42C2D
uint64_t ThunkFn_140E42C2D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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
    return Call4(0x140E42C12ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E55149 (39B) - ThunkFn_140E55149
uint64_t ThunkFn_140E55149(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E544C9 (39B) - ThunkFn_140E544C9
uint64_t ThunkFn_140E544C9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E56964 (28B) - ThunkFn_140E56964
uint64_t ThunkFn_140E56964(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E55754 (28B) - ThunkFn_140E55754
uint64_t ThunkFn_140E55754(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E54AD4 (28B) - ThunkFn_140E54AD4
uint64_t ThunkFn_140E54AD4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E4DBB4 (28B) - ThunkFn_140E4DBB4
uint64_t ThunkFn_140E4DBB4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E4C964 (28B) - ThunkFn_140E4C964
uint64_t ThunkFn_140E4C964(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}
