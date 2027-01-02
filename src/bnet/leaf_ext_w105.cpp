#include "wow/bnet.h"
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

// 0x141AE3E8A (24B) - LeafExt_141AE3E8A
uint64_t LeafExt_141AE3E8A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (552LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(480ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141AE816C (21B) - LeafExt_141AE816C
uint64_t LeafExt_141AE816C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (176LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141AE8A2E (25B) - LeafExt_141AE8A2E
uint64_t LeafExt_141AE8A2E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1440LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (56LL)))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141AEAACE (21B) - LeafExt_141AEAACE
uint64_t LeafExt_141AEAACE(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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

// 0x141AF41A8 (22B) - LeafExt_141AF41A8
uint64_t LeafExt_141AF41A8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (240LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    xmm14 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141AF4674 (22B) - LeafExt_141AF4674
uint64_t LeafExt_141AF4674(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (256LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141AF4E1D (23B) - LeafExt_141AF4E1D
uint64_t LeafExt_141AF4E1D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (352LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(408ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141AF7CCD (19B) - LeafExt_141AF7CCD
uint64_t LeafExt_141AF7CCD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x141AF9947 (21B) - LeafExt_141AF9947
uint64_t LeafExt_141AF9947(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x141AFA554 (21B) - LeafExt_141AFA554
uint64_t LeafExt_141AFA554(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(152ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141AFA6B1 (16B) - LeafExt_141AFA6B1
uint64_t LeafExt_141AFA6B1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141AFAF72 (16B) - LeafExt_141AFAF72
uint64_t LeafExt_141AFAF72(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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

// 0x141AFEA8C (18B) - LeafExt_141AFEA8C
uint64_t LeafExt_141AFEA8C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(312ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B009F8 (30B) - LeafExt_141B009F8
uint64_t LeafExt_141B009F8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (240LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B0189E (17B) - LeafExt_141B0189E
uint64_t LeafExt_141B0189E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (256LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(240ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B02102 (16B) - LeafExt_141B02102
uint64_t LeafExt_141B02102(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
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

// 0x141B02567 (36B) - LeafExt_141B02567
uint64_t LeafExt_141B02567(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1344LL));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(16LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    rsp = static_cast<uint64_t>(r11);
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B0F8DA (16B) - LeafExt_141B0F8DA
uint64_t LeafExt_141B0F8DA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx) * 2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B10160 (299B) - LeafExt_141B10160
uint64_t LeafExt_141B10160(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
L_141B10160:;
    xmm2 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(24LL))));
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(r14);
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))));
    rcx = static_cast<uint64_t>(rbp);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm3 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL))))))));
    { int64_t _hi = 0; rax = static_cast<uint64_t>(_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(rcx), &_hi)); rdx = static_cast<uint64_t>(_hi); }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)))), xmm0);
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (16LL))))))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm2);
    r11 = static_cast<uint64_t>(rdx);
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16LL))), _mm_castps_pd(xmm1));
    { uint64_t _a = r11; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r11 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(r11);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(63ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r11, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_141B101F5;
L_141B101B0:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL) + -(24LL)))));
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))), _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_141B101C5;
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
L_141B101C5:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx) * 8LL))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9) * 2LL));
    r9 = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax) * 2LL) + (2LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL))), xmm0);
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx) * 8LL) + (16LL))))))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL) + (16LL))), _mm_castps_pd(xmm1));
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_141B101B0;
L_141B101F5:;
    if (!zf) goto L_141B1021C;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9) * 2LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx) * 8LL) + -(24LL))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + -(1LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL))), xmm0);
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx) * 8LL) + -(8LL))))))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL) + (16LL))), _mm_castps_pd(xmm1));
L_141B1021C:;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_141B10265;
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp))))));
L_141B10230:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r9)) + -(1LL));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL)))), _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL));
    if (!cf) goto L_141B10265;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9) * 2LL));
    r9 = static_cast<uint64_t>(rcx);
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL))), xmm0);
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))))))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL) + (16LL))), _mm_castps_pd(xmm1));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_141B10230;
L_141B10265:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9) * 2LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL))), xmm2);
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL) + (16LL))), _mm_castps_pd(xmm3));
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!zf && (sf == of))) goto L_141B10160;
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

// 0x141B11029 (26B) - LeafExt_141B11029
uint64_t LeafExt_141B11029(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(280ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B13CDD (38B) - LeafExt_141B13CDD
uint64_t LeafExt_141B13CDD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (128LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (56LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (64LL)))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B147A4 (35B) - LeafExt_141B147A4
uint64_t LeafExt_141B147A4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (240LL))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    xmm15 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(384ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B16AC7 (26B) - LeafExt_141B16AC7
uint64_t LeafExt_141B16AC7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B16C10 (23B) - LeafExt_141B16C10
uint64_t LeafExt_141B16C10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B16C30 (299B) - LeafExt_141B16C30
uint64_t LeafExt_141B16C30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (140LL));
    rbp = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (422LL)))));
    r15 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (148LL));
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint32_t>(static_cast<uint16_t>(r12));
    r14 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (92LL)))));
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(32ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsi, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_141B16D3E;
L_141B16C80:;
    r9 = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_141B16D2A;
L_141B16C90:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    { unsigned long _idx = 0; unsigned char _ok = _BitScanForward64(&_idx, rax); zf = (_ok == 0); if (_ok) { rcx = static_cast<uint64_t>(_idx); } }
    if (zf) goto L_141B16C9F;
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (1LL));
L_141B16C9F:;
    { uint16_t _a = static_cast<uint16_t>(rdx), _b = static_cast<uint16_t>(rbp); uint16_t _r = static_cast<uint16_t>(_a + _b); rdx = (rdx & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (2LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(1LL));
    r10 = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (18LL));
    r11 = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (17LL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (9LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r14)) & (static_cast<uint32_t>(r14)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_141B16CDB;
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint16_t>(static_cast<uint16_t>(r11));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r8));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (10LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (14LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r10));
    goto L_141B16CFC;
L_141B16CDB:;
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (10LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    rcx = static_cast<uint32_t>(static_cast<uint16_t>(r10));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r11));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r8));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (14LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
L_141B16CFC:;
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint16_t>(static_cast<uint16_t>(r8));
    { uint16_t _a = static_cast<uint16_t>(rdi), _b = static_cast<uint16_t>(12ULL); uint16_t _r = static_cast<uint16_t>(_a + _b); rdi = (rdi & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (6LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (12LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r10));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (18LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r11));
    { uint64_t _a = rax, _b = static_cast<uint64_t>(20ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (2LL));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a & _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_141B16C90;
L_141B16D2A:;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(17ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rsi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rsi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rsi, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_141B16C80;
    rax = static_cast<uint32_t>(static_cast<uint16_t>(rdi));
    goto L_141B16D40;
L_141B16D3E:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
L_141B16D40:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B19CAE (23B) - LeafExt_141B19CAE
uint64_t LeafExt_141B19CAE(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (440LL))) = static_cast<uint64_t>(rdi);
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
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

// 0x141B1BE91 (19B) - LeafExt_141B1BE91
uint64_t LeafExt_141B1BE91(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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

// 0x141B1C2F5 (19B) - LeafExt_141B1C2F5
uint64_t LeafExt_141B1C2F5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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

// 0x141B1FC67 (23B) - LeafExt_141B1FC67
uint64_t LeafExt_141B1FC67(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B1FDC6 (23B) - LeafExt_141B1FDC6
uint64_t LeafExt_141B1FDC6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B200CD (25B) - LeafExt_141B200CD
uint64_t LeafExt_141B200CD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (160LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B20A69 (29B) - LeafExt_141B20A69
uint64_t LeafExt_141B20A69(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1600LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1592LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1560ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B259BB (29B) - LeafExt_141B259BB
uint64_t LeafExt_141B259BB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (4400LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (48LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (56LL)))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B26043 (28B) - LeafExt_141B26043
uint64_t LeafExt_141B26043(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL))));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r13));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(200ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B263F4 (19B) - LeafExt_141B263F4
uint64_t LeafExt_141B263F4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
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

// 0x141B2AF22 (30B) - LeafExt_141B2AF22
uint64_t LeafExt_141B2AF22(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B2B0F7 (28B) - LeafExt_141B2B0F7
uint64_t LeafExt_141B2B0F7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B2B644 (20B) - LeafExt_141B2B644
uint64_t LeafExt_141B2B644(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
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

// 0x141B2B965 (25B) - LeafExt_141B2B965
uint64_t LeafExt_141B2B965(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (160LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B33C85 (18B) - LeafExt_141B33C85
uint64_t LeafExt_141B33C85(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(136ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B38529 (35B) - LeafExt_141B38529
uint64_t LeafExt_141B38529(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = rax, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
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

// 0x141B38649 (25B) - LeafExt_141B38649
uint64_t LeafExt_141B38649(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141B38764 (39B) - LeafExt_141B38764
uint64_t LeafExt_141B38764(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rbp);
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

// 0x141B3A7FF (26B) - LeafExt_141B3A7FF
uint64_t LeafExt_141B3A7FF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(r14);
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

// 0x141B3B042 (21B) - LeafExt_141B3B042
uint64_t LeafExt_141B3B042(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rax = static_cast<uint64_t>(r14);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B3B8CA (20B) - LeafExt_141B3B8CA
uint64_t LeafExt_141B3B8CA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B3D21B (17B) - LeafExt_141B3D21B
uint64_t LeafExt_141B3D21B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x141B3D46C (16B) - LeafExt_141B3D46C
uint64_t LeafExt_141B3D46C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x141B3D54C (16B) - LeafExt_141B3D54C
uint64_t LeafExt_141B3D54C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x141B40166 (23B) - LeafExt_141B40166
uint64_t LeafExt_141B40166(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B41DE3 (31B) - LeafExt_141B41DE3
uint64_t LeafExt_141B41DE3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1272LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1184LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1200ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B46395 (18B) - LeafExt_141B46395
uint64_t LeafExt_141B46395(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B4766A (22B) - LeafExt_141B4766A
uint64_t LeafExt_141B4766A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B480DA (20B) - LeafExt_141B480DA
uint64_t LeafExt_141B480DA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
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

// 0x141B4B739 (20B) - LeafExt_141B4B739
uint64_t LeafExt_141B4B739(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(232ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B4DADB (95B) - LeafExt_141B4DADB
uint64_t LeafExt_141B4DADB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (320LL)))), _b = static_cast<uint8_t>(r14); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_141B4DAEE;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (213LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
L_141B4DAEE:;
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(rax));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (308LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (184LL)))));
    if (zf) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(r12)); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rax = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (184LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (304LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) { r14 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(4294967231ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a | _b); r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (184LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r14));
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

// 0x141B4DD1A (16B) - LeafExt_141B4DD1A
uint64_t LeafExt_141B4DD1A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (184LL)))), _b = static_cast<uint32_t>(4294967167ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (184LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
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

// 0x141B4DF56 (16B) - LeafExt_141B4DF56
uint64_t LeafExt_141B4DF56(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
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

// 0x141B4E910 (22B) - LeafExt_141B4E910
uint64_t LeafExt_141B4E910(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x141B4EAD5 (16B) - LeafExt_141B4EAD5
uint64_t LeafExt_141B4EAD5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x141B51C58 (17B) - LeafExt_141B51C58
uint64_t LeafExt_141B51C58(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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

// 0x141B51E14 (27B) - LeafExt_141B51E14
uint64_t LeafExt_141B51E14(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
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
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B51F91 (24B) - LeafExt_141B51F91
uint64_t LeafExt_141B51F91(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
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

// 0x141B55934 (17B) - LeafExt_141B55934
uint64_t LeafExt_141B55934(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(936ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B568A1 (16B) - LeafExt_141B568A1
uint64_t LeafExt_141B568A1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(352ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B57AEB (19B) - LeafExt_141B57AEB
uint64_t LeafExt_141B57AEB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint64_t>(rax);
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

// 0x141B5AC8C (24B) - LeafExt_141B5AC8C
uint64_t LeafExt_141B5AC8C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (9028LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (68LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B5BC71 (21B) - LeafExt_141B5BC71
uint64_t LeafExt_141B5BC71(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B5E0BE (20B) - LeafExt_141B5E0BE
uint64_t LeafExt_141B5E0BE(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(168ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B5E56F (19B) - LeafExt_141B5E56F
uint64_t LeafExt_141B5E56F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B5E798 (19B) - LeafExt_141B5E798
uint64_t LeafExt_141B5E798(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B60762 (17B) - LeafExt_141B60762
uint64_t LeafExt_141B60762(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B67A92 (22B) - LeafExt_141B67A92
uint64_t LeafExt_141B67A92(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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
    return rax;
}

// 0x141B67E2C (19B) - LeafExt_141B67E2C
uint64_t LeafExt_141B67E2C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B67F30 (17B) - LeafExt_141B67F30
uint64_t LeafExt_141B67F30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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

// 0x141B684C1 (23B) - LeafExt_141B684C1
uint64_t LeafExt_141B684C1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (296LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(224ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B69B87 (52B) - LeafExt_141B69B87
uint64_t LeafExt_141B69B87(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(128ULL));
    { uint16_t _a = (*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (24LL)))), _b = static_cast<uint16_t>(rax); uint16_t _r = static_cast<uint16_t>(_a | _b); *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (24LL))) = static_cast<uint16_t>(_r);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(0u - _a); rbp = static_cast<uint32_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint64_t _c = cf ? 1u : 0u; uint32_t _r = static_cast<uint32_t>(_a - _b - _c); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); cf = (_a < _b || (_c && _a == _b)); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (260LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    if (!zf) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (260LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B6D589 (16B) - LeafExt_141B6D589
uint64_t LeafExt_141B6D589(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B6DE89 (30B) - LeafExt_141B6DE89
uint64_t LeafExt_141B6DE89(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (448LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (480LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (488LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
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

// 0x141B71F30 (368B) - LeafExt_141B71F30
uint64_t LeafExt_141B71F30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint64_t>(rdx);
    r10 = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint64_t>(rcx);
    r11 = 0x2AAAAAAAAAAAAAABULL;
    { uint64_t _a = r10, _b = static_cast<uint64_t>(12ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(r11);
    { int64_t _hi = 0; rax = static_cast<uint64_t>(_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(r8), &_hi)); rdx = static_cast<uint64_t>(_hi); }
    rax = static_cast<uint64_t>(r11);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    r8 = static_cast<uint64_t>(rdx);
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(63ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rcx) * 4LL));
    rcx = static_cast<uint64_t>(r10);
    { uint64_t _a = rcx, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { int64_t _hi = 0; rax = static_cast<uint64_t>(_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(rcx), &_hi)); rdx = static_cast<uint64_t>(_hi); }
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(rdx);
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(63ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(static_cast<int64_t>(rax) >> 63);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rax) * 4LL));
    r11 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r9))))));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 8LL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(r9))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r9)));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(r9)));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_141B71FD9;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_141B71FE9;
    rcx = static_cast<uint64_t>(r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    goto L_141B71FE5;
L_141B71FD9:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_141B71FE2;
    rcx = static_cast<uint64_t>(r9);
    goto L_141B71FE9;
L_141B71FE2:;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_141B71FE5:;
    if (cf) { rcx = static_cast<uint64_t>(rbx); }
L_141B71FE9:;
    r11 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r8)));
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = static_cast<uint64_t>(r8);
    { uint64_t _a = rax, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_141B7200D;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_141B7201E;
    r8 = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    goto L_141B7201A;
L_141B7200D:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_141B72017;
    r8 = static_cast<uint64_t>(rax);
    goto L_141B7201E;
L_141B72017:;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_141B7201A:;
    if (cf) { r8 = static_cast<uint64_t>(rbx); }
L_141B7201E:;
    r9 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    rax = static_cast<uint64_t>(r10);
    { uint64_t _a = rax, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(r10);
    { uint64_t _a = rdx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    r11 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_141B72044;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_141B72055;
    rax = static_cast<uint64_t>(rdx);
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    goto L_141B72051;
L_141B72044:;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_141B7204E;
    rax = static_cast<uint64_t>(rdx);
    goto L_141B72055;
L_141B7204E:;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_141B72051:;
    if (cf) { rax = static_cast<uint64_t>(r10); }
L_141B72055:;
    r9 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r10 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_141B72081;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_141B7208D;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { rcx = static_cast<uint64_t>(rax); }
L_141B7206E:;
    rax = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_141B72081:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_141B7206E;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { r8 = static_cast<uint64_t>(rax); }
L_141B7208D:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rax = static_cast<uint64_t>(r8);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
    return rax;
}

// 0x141B74D17 (20B) - LeafExt_141B74D17
uint64_t LeafExt_141B74D17(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B74EE7 (18B) - LeafExt_141B74EE7
uint64_t LeafExt_141B74EE7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B758CA (21B) - LeafExt_141B758CA
uint64_t LeafExt_141B758CA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (128LL));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B75A91 (16B) - LeafExt_141B75A91
uint64_t LeafExt_141B75A91(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B78477 (25B) - LeafExt_141B78477
uint64_t LeafExt_141B78477(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141B78587 (25B) - LeafExt_141B78587
uint64_t LeafExt_141B78587(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141B788B2 (16B) - LeafExt_141B788B2
uint64_t LeafExt_141B788B2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(144ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B7A795 (20B) - LeafExt_141B7A795
uint64_t LeafExt_141B7A795(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(512ULL));
    { uint16_t _a = (*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (4LL)))), _b = static_cast<uint16_t>(rax); uint16_t _r = static_cast<uint16_t>(_a | _b); *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (4LL))) = static_cast<uint16_t>(_r);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(192ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B7ABB6 (21B) - LeafExt_141B7ABB6
uint64_t LeafExt_141B7ABB6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (656LL));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B7ADF2 (17B) - LeafExt_141B7ADF2
uint64_t LeafExt_141B7ADF2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1232LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1200ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B7E140 (22B) - LeafExt_141B7E140
uint64_t LeafExt_141B7E140(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x141B7EB17 (23B) - LeafExt_141B7EB17
uint64_t LeafExt_141B7EB17(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(144ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B806F7 (25B) - LeafExt_141B806F7
uint64_t LeafExt_141B806F7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141B808CD (38B) - LeafExt_141B808CD
uint64_t LeafExt_141B808CD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rcx) * 4LL));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (40LL))) = static_cast<uint64_t>(rbp);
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

// 0x141B82390 (24B) - LeafExt_141B82390
uint64_t LeafExt_141B82390(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (536LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (528LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B83AA2 (18B) - LeafExt_141B83AA2
uint64_t LeafExt_141B83AA2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(272ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B88756 (27B) - LeafExt_141B88756
uint64_t LeafExt_141B88756(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8240LL)))));
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8224LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(8256ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B8C100 (27B) - LeafExt_141B8C100
uint64_t LeafExt_141B8C100(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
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

// 0x141B8DD00 (39B) - LeafExt_141B8DD00
uint64_t LeafExt_141B8DD00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
L_141B8DD00:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_141B8DD0A;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
L_141B8DD0A:;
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
    if (!zf) goto L_141B8DD00;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rbx);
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

// 0x141B8F0C6 (19B) - LeafExt_141B8F0C6
uint64_t LeafExt_141B8F0C6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(208ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B923E8 (17B) - LeafExt_141B923E8
uint64_t LeafExt_141B923E8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141B94102 (25B) - LeafExt_141B94102
uint64_t LeafExt_141B94102(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (448LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(472ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141B9AD33 (20B) - LeafExt_141B9AD33
uint64_t LeafExt_141B9AD33(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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

// 0x141B9B103 (20B) - LeafExt_141B9B103
uint64_t LeafExt_141B9B103(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>((*CPtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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

// 0x141BA1809 (23B) - LeafExt_141BA1809
uint64_t LeafExt_141BA1809(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (320LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(272ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141BA5122 (21B) - LeafExt_141BA5122
uint64_t LeafExt_141BA5122(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (272LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BA5CC7 (21B) - LeafExt_141BA5CC7
uint64_t LeafExt_141BA5CC7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (128LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BAD5D2 (35B) - LeafExt_141BAD5D2
uint64_t LeafExt_141BAD5D2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)))))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(r14) * 2LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r12)) + (static_cast<int64_t>(rax) * 4LL));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BADD2C (21B) - LeafExt_141BADD2C
uint64_t LeafExt_141BADD2C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141BADF8C (21B) - LeafExt_141BADF8C
uint64_t LeafExt_141BADF8C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141BAE1EC (21B) - LeafExt_141BAE1EC
uint64_t LeafExt_141BAE1EC(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141BAE44C (21B) - LeafExt_141BAE44C
uint64_t LeafExt_141BAE44C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141BBCB9D (21B) - LeafExt_141BBCB9D
uint64_t LeafExt_141BBCB9D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(r14);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x141BBCBB2 (16B) - LeafExt_141BBCBB2
uint64_t LeafExt_141BBCBB2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(r14);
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

// 0x141BCC9CB (17B) - LeafExt_141BCC9CB
uint64_t LeafExt_141BCC9CB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    rax = static_cast<uint64_t>(rdi);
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

// 0x141BD314D (21B) - LeafExt_141BD314D
uint64_t LeafExt_141BD314D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rax, _b = static_cast<uint64_t>(12ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141BD36F9 (21B) - LeafExt_141BD36F9
uint64_t LeafExt_141BD36F9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rax, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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

// 0x141BD6D09 (21B) - LeafExt_141BD6D09
uint64_t LeafExt_141BD6D09(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BD9846 (16B) - LeafExt_141BD9846
uint64_t LeafExt_141BD9846(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BDDCD3 (17B) - LeafExt_141BDDCD3
uint64_t LeafExt_141BDDCD3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(160ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BDE137 (21B) - LeafExt_141BDE137
uint64_t LeafExt_141BDE137(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (160LL));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BDEA4E (18B) - LeafExt_141BDEA4E
uint64_t LeafExt_141BDEA4E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141BDEB90 (18B) - LeafExt_141BDEB90
uint64_t LeafExt_141BDEB90(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141BE57D7 (20B) - LeafExt_141BE57D7
uint64_t LeafExt_141BE57D7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rbp);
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

// 0x141BEB3CA (29B) - LeafExt_141BEB3CA
uint64_t LeafExt_141BEB3CA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1056LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BED19A (28B) - LeafExt_141BED19A
uint64_t LeafExt_141BED19A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (48LL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rax = static_cast<uint64_t>(r14); }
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

// 0x141BED65A (34B) - LeafExt_141BED65A
uint64_t LeafExt_141BED65A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (48LL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rax = static_cast<uint64_t>(r14); }
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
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

// 0x141BEDB3D (18B) - LeafExt_141BEDB3D
uint64_t LeafExt_141BEDB3D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141BEDBE0 (18B) - LeafExt_141BEDBE0
uint64_t LeafExt_141BEDBE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141BEDE05 (21B) - LeafExt_141BEDE05
uint64_t LeafExt_141BEDE05(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(r12);
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BEDF8C (20B) - LeafExt_141BEDF8C
uint64_t LeafExt_141BEDF8C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(rbp);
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

// 0x141BEEF25 (21B) - LeafExt_141BEEF25
uint64_t LeafExt_141BEEF25(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141BF0EE8 (18B) - LeafExt_141BF0EE8
uint64_t LeafExt_141BF0EE8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x141BF2E46 (17B) - LeafExt_141BF2E46
uint64_t LeafExt_141BF2E46(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (124LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141BF2F4C (20B) - LeafExt_141BF2F4C
uint64_t LeafExt_141BF2F4C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = static_cast<uint8_t>(r15), _b = static_cast<uint8_t>(1ULL); uint8_t _r = static_cast<uint8_t>(_a & _b); r15 = (r15 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r15));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141BF3102 (38B) - LeafExt_141BF3102
uint64_t LeafExt_141BF3102(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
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

// 0x141C00CDF (20B) - LeafExt_141C00CDF
uint64_t LeafExt_141C00CDF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(16LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(16LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (60LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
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

// 0x141C00EA2 (18B) - LeafExt_141C00EA2
uint64_t LeafExt_141C00EA2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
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

// 0x141C09BE2 (19B) - LeafExt_141C09BE2
uint64_t LeafExt_141C09BE2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C09CD7 (26B) - LeafExt_141C09CD7
uint64_t LeafExt_141C09CD7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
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

// 0x141C0AE61 (17B) - LeafExt_141C0AE61
uint64_t LeafExt_141C0AE61(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r12)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C0B084 (29B) - LeafExt_141C0B084
uint64_t LeafExt_141C0B084(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C0E8AC (28B) - LeafExt_141C0E8AC
uint64_t LeafExt_141C0E8AC(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = static_cast<uint64_t>(rdi);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141C0FAE6 (29B) - LeafExt_141C0FAE6
uint64_t LeafExt_141C0FAE6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C1566C (29B) - LeafExt_141C1566C
uint64_t LeafExt_141C1566C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C16A9F (21B) - LeafExt_141C16A9F
uint64_t LeafExt_141C16A9F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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

// 0x141C1AF8C (21B) - LeafExt_141C1AF8C
uint64_t LeafExt_141C1AF8C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141C1E0F6 (16B) - LeafExt_141C1E0F6
uint64_t LeafExt_141C1E0F6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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

// 0x141C1E371 (17B) - LeafExt_141C1E371
uint64_t LeafExt_141C1E371(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (224LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(192ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C1EAB2 (16B) - LeafExt_141C1EAB2
uint64_t LeafExt_141C1EAB2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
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

// 0x141C33A34 (29B) - LeafExt_141C33A34
uint64_t LeafExt_141C33A34(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C33C64 (29B) - LeafExt_141C33C64
uint64_t LeafExt_141C33C64(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C369B9 (21B) - LeafExt_141C369B9
uint64_t LeafExt_141C369B9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(r14);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x141C369CE (16B) - LeafExt_141C369CE
uint64_t LeafExt_141C369CE(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(r14);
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

// 0x141C36C50 (22B) - LeafExt_141C36C50
uint64_t LeafExt_141C36C50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rbp)));
    rax = static_cast<uint64_t>(r8);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x141C39C98 (31B) - LeafExt_141C39C98
uint64_t LeafExt_141C39C98(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(r14);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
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

// 0x141C39DF8 (31B) - LeafExt_141C39DF8
uint64_t LeafExt_141C39DF8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(r14);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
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

// 0x141C40EF8 (22B) - LeafExt_141C40EF8
uint64_t LeafExt_141C40EF8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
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

// 0x141C4110C (24B) - LeafExt_141C4110C
uint64_t LeafExt_141C4110C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (104LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r13));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (120LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C43294 (18B) - LeafExt_141C43294
uint64_t LeafExt_141C43294(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141C433B4 (18B) - LeafExt_141C433B4
uint64_t LeafExt_141C433B4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141C48162 (26B) - LeafExt_141C48162
uint64_t LeafExt_141C48162(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r9)));
    { uint64_t _a = rax, _b = static_cast<uint64_t>(2147483647ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((zf || (sf != of))) goto L_141C48175;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(4294967295ULL));
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_141C48175:;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141C49128 (19B) - LeafExt_141C49128
uint64_t LeafExt_141C49128(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141C4CA30 (29B) - LeafExt_141C4CA30
uint64_t LeafExt_141C4CA30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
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
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x141D82BCA (16B) - LeafExt_141D82BCA
uint64_t LeafExt_141D82BCA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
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

// 0x141D84310 (297B) - LeafExt_141D84310
uint64_t LeafExt_141D84310(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r10 = static_cast<uint64_t>(rdx);
    r9 = static_cast<uint32_t>(static_cast<uint16_t>(rcx));
    rax = 0x79BAA6BB6398B6F7ULL;
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _hi = 0; rax = _umul128(rax, r8, &_hi); rdx = _hi; }
    rax = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(r8);
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(12ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(5552ULL))));
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_141D84358;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (1LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_141D84358:;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_141D8442C;
L_141D84361:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = r8, _b = static_cast<uint64_t>(7ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_141D843DA;
    r11 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (7LL));
L_141D84370:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (1LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (2LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (3LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (4LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (5LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (6LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (7LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = r10, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_141D84370;
L_141D843DA:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_141D843F7;
L_141D843E1:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = r10; uint64_t _r = static_cast<uint64_t>(_a + 1u); r10 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_141D843E1;
L_141D843F7:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2147975281ULL));
    { uint64_t _p = static_cast<uint64_t>(static_cast<uint32_t>(rax)) * static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint32_t>(r9))); rax = static_cast<uint32_t>(_p); rdx = static_cast<uint32_t>(_p >> 32); }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(15ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(4294901775ULL))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2147975281ULL));
    { uint64_t _p = static_cast<uint64_t>(static_cast<uint32_t>(rax)) * static_cast<uint64_t>(static_cast<uint32_t>(static_cast<uint32_t>(rcx))); rax = static_cast<uint32_t>(_p); rdx = static_cast<uint32_t>(_p >> 32); }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(15ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(4294901775ULL))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(5552ULL));
    if (!zf) goto L_141D84361;
L_141D8442C:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rcx)));
    return rax;
    return rax;
}

// 0x141D8598E (21B) - LeafExt_141D8598E
uint64_t LeafExt_141D8598E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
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

// 0x141D8CF0A (26B) - LeafExt_141D8CF0A
uint64_t LeafExt_141D8CF0A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(328ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(328ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x141D8DF19 (21B) - LeafExt_141D8DF19
uint64_t LeafExt_141D8DF19(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1264LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x141D8E3CD (24B) - LeafExt_141D8E3CD
uint64_t LeafExt_141D8E3CD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rsi);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141E97FCF (24B) - LeafExt_141E97FCF
uint64_t LeafExt_141E97FCF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rsi);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x141E99BE0 (18B) - LeafExt_141E99BE0
uint64_t LeafExt_141E99BE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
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

// 0x141E9BC5A (34B) - LeafExt_141E9BC5A
uint64_t LeafExt_141E9BC5A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (48LL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rax = static_cast<uint64_t>(r14); }
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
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

// 0x141E9BD4A (34B) - LeafExt_141E9BD4A
uint64_t LeafExt_141E9BD4A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (48LL));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rax = static_cast<uint64_t>(r14); }
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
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

// 0x141E9CA6A (21B) - LeafExt_141E9CA6A
uint64_t LeafExt_141E9CA6A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(r12);
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}
