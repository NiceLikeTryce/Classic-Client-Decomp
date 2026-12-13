#include "wow/types.h"

namespace wow {

extern void T_sub_141B1AC80(void*, void*, u64);
void sub_141B1AC80(u8* a, void* b) { T_sub_141B1AC80(b, *reinterpret_cast<void**>(a + 0x2b0), (u64)*reinterpret_cast<u32*>(a + 0x324) << 2); }

extern u8* g1_sub_141B390F0; extern u64 g2_sub_141B390F0; extern void A_sub_141B390F0(void*);
void sub_141B390F0() { u8* p = g1_sub_141B390F0; u8* end = p + g2_sub_141B390F0 * 8; for (; p != end; p += 8) A_sub_141B390F0(p); }

extern u8 vt_sub_141B04820;
u8* sub_141B04820(u8* p) { *reinterpret_cast<u32*>(p + 8) = 1; *reinterpret_cast<void**>(p) = &vt_sub_141B04820; u32 z = 0; *reinterpret_cast<u16*>(p + 0xc) = (u16)z; *reinterpret_cast<u32*>(p + 0x10) = z; return p; }


extern void A_sub_141B39130(void*); extern void B_sub_141B39130(void*, u8); extern void C_sub_141B39130(void*, u32);
void sub_141B39130(u8* p) { if (*reinterpret_cast<u64*>(p + 0x40)) { A_sub_141B39130(p + 0x48); B_sub_141B39130(p + 0x40, 1); B_sub_141B39130(p + 0x38, 1); C_sub_141B39130(*reinterpret_cast<void**>(p), *reinterpret_cast<u32*>(p + 0xb8)); } }

extern void A_sub_141B2AD60(void*, u32, void*, void*);

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)

extern void A_sub_141B1A690(u8*); void sub_141B1A690(u8* p) { if (*reinterpret_cast<u16*>(p + 0xb4) && !(p[0x94] & 1)) { A_sub_141B1A690(p); *reinterpret_cast<u32*>(p + 0x94) |= 1; } }

extern u8 g_sub_141B261A0; extern void A_sub_141B261A0(u8*); extern void T_sub_141B261A0(u8*); void sub_141B261A0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_141B261A0; A_sub_141B261A0(p + 0x108); A_sub_141B261A0(p + 0xf0); A_sub_141B261A0(p + 0xd8); T_sub_141B261A0(p); }

u16 sub_141B27DB0(u8* p) { return *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0x18) + 0xda); }

extern void A_sub_141B27DC0(u8*); extern u8 g_sub_141B27DC0; extern void* B_sub_141B27DC0(void*, u32, u32, u64*); void* sub_141B27DC0(u8* p) { A_sub_141B27DC0(p); u64 tmp; return B_sub_141B27DC0(&g_sub_141B27DC0, *reinterpret_cast<u32*>(p + 0xb0), 0, &tmp); }

extern void A_sub_141B27DF0(u8*); extern u8 g_sub_141B27DF0; extern void* B_sub_141B27DF0(void*, u32, u32, u64*); void* sub_141B27DF0(u8* p) { A_sub_141B27DF0(p); u64 tmp; return B_sub_141B27DF0(&g_sub_141B27DF0, *reinterpret_cast<u32*>(p + 0xac), 0, &tmp); }

extern u8 g1_sub_141B2DA30, g2_sub_141B2DA30; extern void A_sub_141B2DA30(u8*); void sub_141B2DA30(u8* p) { *reinterpret_cast<void**>(p) = &g1_sub_141B2DA30; A_sub_141B2DA30(p + 0x18); *reinterpret_cast<void**>(p) = &g2_sub_141B2DA30; *reinterpret_cast<u64*>(p + 0x10) = 0; A_sub_141B2DA30(p + 0x18); *reinterpret_cast<u64*>(p + 0x10) = 0; }

extern void A_sub_141B2F570(u8*); void sub_141B2F570(u8* p) { u8* b = *reinterpret_cast<u8**>(p + 0x1358); u8* e = b + *reinterpret_cast<u64*>(p + 0x1360) * 8; for (; b != e; b += 8) A_sub_141B2F570(b); *reinterpret_cast<u32*>(p + 0x13f4) &= ~4u; }

extern void T_sub_141B32B40(void*, void*, u8); void sub_141B32B40(u8* p, void* q) { T_sub_141B32B40(q, *reinterpret_cast<void**>(p + 0x18), 0x1a); }

extern void A_sub_141B2AD60(void**, u32, u8*, void*); void sub_141B2AD60(u8* p, void* b, u8* c) { *reinterpret_cast<u16*>(c + 0x400) = 0; void* arr[3] = { p + 0x200, b, c }; A_sub_141B2AD60(arr, 0, p + 0x26c, b); }

void* sub_141B3C6E0(u8* p, u32 d) { if (*reinterpret_cast<i32*>(p + 0x498) == -1) return (*reinterpret_cast<void***>(p + 0xa0))[d]; return *reinterpret_cast<void**>(p + 0x98 + (u64)d * 8); }











extern void A_sub_141B3D080(u8*, u32); void sub_141B3D080(u8* p, u32 d) { u8** q = reinterpret_cast<u8**>(p + 0x78); for (i32 i = 4; i >= 0; --i, --q) { u8* a = *q; if (a && !(a[0x878] & 1)) { u8* b = *reinterpret_cast<u8**>(a + 0x38); if (b) A_sub_141B3D080(b, d); } } }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B06FD0; extern void A_sub_141B06FD0(u32, u32); void sub_141B06FD0(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B06FD0; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B06FD0(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07020; extern void A_sub_141B07020(u32, u32); void sub_141B07020(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B07020; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B07020(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07240; extern void A_sub_141B07240(u32, u32); void sub_141B07240(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B07240; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B07240(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07330; extern void A_sub_141B07330(u32, u32); void sub_141B07330(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B07330; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B07330(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B074F0; extern void A_sub_141B074F0(u32, u32); void sub_141B074F0(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B074F0; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B074F0(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07540; extern void A_sub_141B07540(u32, u32); void sub_141B07540(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B07540; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B07540(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07590; extern void A_sub_141B07590(u32, u32); void sub_141B07590(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B07590; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B07590(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B075E0; extern void A_sub_141B075E0(u32, u32); void sub_141B075E0(u8* p) { (*reinterpret_cast<void (*const**)(u8*, u32)>(p))[0](p, 0); u8* q = g_sub_141B075E0; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B075E0(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07290; extern void A_sub_141B07290(u32, u32); void sub_141B07290(u8* p) { u8* q = g_sub_141B07290; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B07290(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07780; extern void A_sub_141B07780(u32, u32); void sub_141B07780(u8* p) { u8* q = g_sub_141B07780; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(q + 0x10), -1); A_sub_141B07780(*reinterpret_cast<u32*>(q + 0x28), *reinterpret_cast<u32*>(p + *reinterpret_cast<u32*>(q + 8) - 4)); }

u16* sub_141B3A9D0(u8* c, i32 d, i32 r8, i32 r9) {
    i32 idx = ((r8 - *(i32*)(c + 0xe4)) * *(i32*)(c + 0xd8) - *(i32*)(c + 0xe0) + d) * 16 + r9;
    return *(u16**)(c + 0xc0) + idx;
}

u64 F_140209E60_sub_141B00230(u64, u64, u64, u64);
u64 F_140255CA0_sub_141B00230(u64, u64, u64, u64);
u64 F_141B00166_sub_141B00230(u64, u64, u64, u64);
u64 F_141B00BF1_sub_141B00C00(u64, u64, u64, u64);
u64 F_140209E60_sub_141B05B50(u64, u64, u64, u64);
u64 F_140996090_sub_141B05B50(u64, u64, u64, u64);
u64 F_141B69370_sub_141B06550(u64, u64, u64, u64);
extern u8 g_rip_143248530;
extern u8 g_rip_143248538;
extern u8 g_rip_143248540;
extern u8 g_rip_143248548;
extern u8 g_rip_143248550;
extern u8 g_rip_1432485B8;
extern u8 g_rip_1432485C0;
extern u8 g_rip_1432485C8;
extern u8 g_rip_143248520;
u64 F_141A837A0_sub_141B07380(u64, u64, u64, u64);
extern u8 g_rip_1432485A8;
extern u8 g_rip_142831E98;
extern u8 g_rip_142BABA56;
u64 F_1414C3430_sub_141B0ACB0(u64, u64, u64, u64);
u64 F_141504200_sub_141B0ACB0(u64, u64, u64, u64);
u64 F_141AD8A90_sub_141B0ACB0(u64, u64, u64, u64);
u64 F_141B0A6A0_sub_141B0ACB0(u64, u64, u64, u64);
u64 F_141B0AD50_sub_141B0ACB0(u64, u64, u64, u64);
u64 F_141B0CB80_sub_141B0D58D(u64, u64, u64, u64);
u64 F_141B0D170_sub_141B0D58D(u64, u64, u64, u64);
u64 F_141B68C00_sub_141B0D58D(u64, u64, u64, u64);
extern u8 g_rip_14324882E;
u64 F_1414FC520_sub_141B135F0(u64, u64, u64, u64);
u64 F_141B14440_sub_141B135F0(u64, u64, u64, u64);
u64 F_1403EAC60_sub_141B139BE(u64, u64, u64, u64);
u64 F_1403E91A0_sub_141B13C06(u64, u64, u64, u64);
u64 F_14026FD80_sub_141B14940(u64, u64, u64, u64);
u64 F_141B19B97_sub_141B19BA7(u64, u64, u64, u64);
u64 F_141B51BB0_sub_141B19BA7(u64, u64, u64, u64);
u64 F_142513510_sub_141B19BA7(u64, u64, u64, u64);
u64 F_1408A2EE0_sub_141B1C310(u64, u64, u64, u64);
u64 F_140209E60_sub_141B1C6A7(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B1C6A7(u64, u64, u64, u64);
u64 F_141B04840_sub_141B1C6A7(u64, u64, u64, u64);
u64 F_141B87410_sub_141B1C6A7(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141B1CFC0(u64, u64, u64, u64);
u64 F_141B07C40_sub_141B1E100(u64, u64, u64, u64);
u64 F_1404FF610_sub_141B1F09E(u64, u64, u64, u64);
u64 F_1403E91A0_sub_141B24BC0(u64, u64, u64, u64);
extern u8 g_rip_142832238;
u64 F_141B07540_sub_141B281C0(u64, u64, u64, u64);
u64 F_1408A0050_sub_141B29280(u64, u64, u64, u64);
u64 F_141B25E20_sub_141B29280(u64, u64, u64, u64);
u64 F_141164250_sub_141B29790(u64, u64, u64, u64);
u64 F_141B29730_sub_141B29790(u64, u64, u64, u64);
u64 F_141A91410_sub_141B29AF0(u64, u64, u64, u64);
u64 F_141B297D0_sub_141B29AF0(u64, u64, u64, u64);
u64 F_141B3C6E0_sub_141B29AF0(u64, u64, u64, u64);
u64 F_141B2B260_sub_141B2B3A3(u64, u64, u64, u64);
u64 F_141B2B55D_sub_141B2B3A3(u64, u64, u64, u64);
extern u8 g_rip_1428322B8;
u64 F_140996090_sub_141B2B660(u64, u64, u64, u64);
u64 F_141A6EB30_sub_141B2B660(u64, u64, u64, u64);
u64 F_141B2B97E_sub_141B2B965(u64, u64, u64, u64);
u64 F_14088E7A0_sub_141B2DDE0(u64, u64, u64, u64);
u64 F_14088E7A0_sub_141B2DEB0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141B2E120(u64, u64, u64, u64);
u64 F_140863340_sub_141B2E120(u64, u64, u64, u64);
u64 F_14088E7A0_sub_141B2E120(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B33C85(u64, u64, u64, u64);
extern u8 g_rip_142C26780;
u64 F_14020AD90_sub_141B3810D(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141B3A960(u64, u64, u64, u64);
u64 F_141B04840_sub_141B3BE10(u64, u64, u64, u64);
u64 F_141B47A00_sub_141B3CDA0(u64, u64, u64, u64);
u64 F_141AA76C0_sub_141B3D0E0(u64, u64, u64, u64);
u64 F_141AA7D50_sub_141B3D0E0(u64, u64, u64, u64);
u64 F_141AA7DC0_sub_141B3D0E0(u64, u64, u64, u64);
u64 F_141B3CE70_sub_141B3D270(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141B3FAF0(u64, u64, u64, u64);

u64 sub_141B00230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141B00230(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    return F_141B00166_sub_141B00230(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 8);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140255CA0_sub_141B00230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B00C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x74ULL)));
    zf = ((u8)((((u8)(rax)) + (0x74ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x74ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return F_141B00BF1_sub_141B00C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141B01348(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_141B05B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(rbx));
    rcx = (u64)(rbx);
    rax = F_140996090_sub_141B05B50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B05B6E;
    rdx = (u64)(u32)(0xb0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141B05B50(rcx, rdx, r8, r9);
    L_141B05B6E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B06550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0x14);
    rdx = (u64)(u32)((u32)(rdi));
    L_141B06560:;
    *(u16*)(rcx) = (u16)((u32)(rbp));
    rcx = (u64)(rcx + 0x18);
    *(u16*)(rax - 0x10) = (u16)(rbp);
    *(u16*)(rax - 8) = (u16)(rbp);
    *(u16*)(rax) = (u16)((u32)(rbp));
    rax = (u64)(rax + 0x18);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B06560;
    *(u16*)(rsi) = (u16)((u16)(rbp));
    rbx = (u64)(rsi + 0x220);
    L_141B06584:;
    rcx = (u64)(rbx);
    rax = F_141B69370_sub_141B06550(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x58ULL)));
    zf = ((u64)(((rbx) + (0x58ULL))) == 0); sf = ((u64)(((rbx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B06584;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B06D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143248530) = (u16)(rdi);
    rcx = (u64)(*(u16*)(&g_rip_143248538));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06D8E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143248538) = (u16)(rdi);
    L_141B06D8E:;
    rcx = (u64)(*(u16*)(&g_rip_143248540));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06DAB;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143248540) = (u16)(rdi);
    L_141B06DAB:;
    rcx = (u64)(*(u16*)(&g_rip_143248548));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06DC8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143248548) = (u16)(rdi);
    L_141B06DC8:;
    rcx = (u64)(*(u16*)(&g_rip_143248550));
    return rax;
}

u64 sub_141B06F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1432485B8) = (u16)(rdi);
    rcx = (u64)(*(u16*)(&g_rip_1432485C0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06F74;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432485C0) = (u16)(rdi);
    L_141B06F74:;
    rcx = (u64)(*(u16*)(&g_rip_1432485C8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06F91;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432485C8) = (u16)(rdi);
    L_141B06F91:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B07380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_143248520));
    rbx = (u64)(rcx);
    rax = F_141A837A0_sub_141B07380(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_141B079C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_1432485A8));
    return rax;
}

u64 sub_141B0A280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(r15))));
    zf = ((u16)((((u16)(rax)) + ((u16)(r15)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(r15)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x38) = (u16)((u16)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B0A29B;
    { u8 _a = (u8)(*(u8*)(&g_rip_142BABA56)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_141B0A29B;
    r12 = (u64)(u32)((u16)(rdx));
    goto L_141B0A29E;
    L_141B0A29B:;
    r12 = (u64)(u32)((u32)(rbx));
    L_141B0A29E:;
    rax = (u64)(u32)(rcx + r14*2);
    rdi = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(r15 + rax*2);
    rsi = (u64)((u64)(&g_rip_142831E98));
    r13 = (u64)(u32)(rcx + rcx);
    *(u16*)(rbp - 0x50) = (u16)(rsi);
    return rax;
}

u64 sub_141B0ACB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rbp = (u64)(r8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(r9 + 1);
    rax = F_141504200_sub_141B0ACB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B0ACF4;
    rax = F_1414C3430_sub_141B0ACB0(rcx, rdx, r8, r9);
    goto L_141B0ACF9;
    L_141B0ACF4:;
    rax = F_141AD8A90_sub_141B0ACB0(rcx, rdx, r8, r9);
    L_141B0ACF9:;
    r9 = (u64)(rax);
    r8 = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x30)))(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_141B0AD50_sub_141B0ACB0(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B0A6A0_sub_141B0ACB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B0D570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    r13 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rbp));
    { u8 _r = (u8)((u8)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B0D58D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141B0D5B5;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(rbp + 5);
    rcx = (u64)(rbx + 0x78);
    rax = F_141B68C00_sub_141B0D58D(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rbp + 0xa);
    rcx = (u64)(rbx + 0x78);
    rax = F_141B68C00_sub_141B0D58D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    L_141B0D5B5:;
    r12 = (u64)(u32)(3ULL);
    r14 = (u64)(u32)(r12 + 9);
    { u8 _r = (u8)((u8)(r15)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B0D5E9;
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx + 0x78);
    rdx = (u64)(u32)((u32)(r12));
    rax = F_141B68C00_sub_141B0D58D(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx + 0x78);
    rdx = (u64)(u32)((u32)(r14));
    rbp = (u64)(u32)((u32)(rax));
    rax = F_141B68C00_sub_141B0D58D(rcx, rdx, r8, r9);
    r13 = (u64)(u32)((u32)(rax));
    L_141B0D5E9:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(u32)((u32)(r13));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x78));
    rdi = (rdi & ~0xFFULL) | (u8)(2ULL);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rdx = (u64)(u32)(r10 + r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141B0D628;
    rax = (u64)(*(u16*)(rbx + 0x88));
    rbp = (u64)(u32)((u32)(r9));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    r13 = (u64)(u32)((u32)(r10));
    rax = (u64)(*(u16*)(rbx + 0x80));
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_141B0D63A;
    L_141B0D628:;
    rax = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x88));
    L_141B0D63A:;
    *(u16*)(rbx + 0x68) = (u16)(rax);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbx + 0x90));
    *(u16*)(rbx + 0x70) = (u16)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    if (zf) goto L_141B0D658;
    r8 = (u64)(u32)((u8)(rdi));
    goto L_141B0D670;
    L_141B0D658:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_141B0CB80_sub_141B0D58D(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(2ULL);
    L_141B0D670:;
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rbx);
    rax = F_141B0CB80_sub_141B0D58D(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x28));
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r13 = (u64)(*(u16*)(rsp + 0x20));
    if (!zf) goto L_141B0D6A2;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 4);
    rax = F_141B0CB80_sub_141B0D58D(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(8ULL);
    L_141B0D6A2:;
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_141B0CB80_sub_141B0D58D(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B0D170_sub_141B0D58D(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B0D8E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B0D8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141B0ECBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x297bf040) = (u16)((*(u16*)(rbp - 0x297bf040)) + 1); zf = ((u16)(*(u16*)(rbp - 0x297bf040)) == 0);
    return rax;
}

u64 sub_141B135F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1414FC520_sub_141B135F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r12);
    rax = F_1414FC520_sub_141B135F0(rcx, rdx, r8, r9);
    goto L_141B13623;
    { u8 _a = (u8)(*(u8*)(&g_rip_14324882E)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141B13623;
    rcx = (u64)(u32)(*(u16*)(r8 + 0xb4));
    rdx = (u64)(rdi);
    rax = F_141B14440_sub_141B135F0(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_14324882E) = (u8)(1ULL);
    L_141B13623:;
    rbp = (u64)(*(u16*)(rsp + 0x180));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B139BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    r8 = (u64)(u32)(2ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(r14);
    rax = F_1403EAC60_sub_141B139BE(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rax);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x170));
    return rax;
}

u64 sub_141B13C06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r14);
    rax = F_1403E91A0_sub_141B13C06(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B14940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B14940:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + 8);
    *(u16*)(rcx + rdx) = (u16)(0xddddddddULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx + 0x10) = (u16)(rax);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B14940;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!cf) goto L_141B14A1D;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rsi));
    L_141B149A0:;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_141B14940(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B149FA;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B149DC;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B149DC;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B149E3;
    L_141B149DC:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B149E3:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r14);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_141B149FA:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B149A0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B14A1D:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B16C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x8497) = (u8)(((*(u8*)(rbx + 0x8497)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x8497)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x8497)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x79) = (u8)(((*(u8*)(rbx + rcx*4 - 0x79)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x79)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x79)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0xfULL)));
    zf = ((u32)((((u32)(r8)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B19BA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x60);
    rdx = (u64)(rsi);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x68);
    rcx = (u64)(rbx);
    rax = F_141B51BB0_sub_141B19BA7(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B19BD3;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141B19BE1;
    L_141B19BD3:;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x138)));
    rbx = (u64)(*(u16*)(rax + rbx + 8));
    return F_141B19B97_sub_141B19BA7(rcx, rdx, r8, r9);
    L_141B19BE1:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rcx + 0x198));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B19C33;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x550));
    rax = F_142513510_sub_141B19BA7(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(u32)(*(u16*)(rsi + 4));
    r8 = (u64)(u32)(rcx + rdx*8);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rax)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B19C33:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B19D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B1B1A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B1B588(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_141B1BC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B1C270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B1C2F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_141B1C310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408A2EE0_sub_141B1C310(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B1C6A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_141B1C6A7(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3c8) = (u16)(0ULL);
    rcx = (u64)(rbx + 0x200);
    rax = F_141B87410_sub_141B1C6A7(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B04840_sub_141B1C6A7(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1C6DE;
    rdx = (u64)(u32)(0x410ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141B1C6A7(rcx, rdx, r8, r9);
    L_141B1C6DE:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_141B1C6E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B1CFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x40) = (u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xa8) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1D001;
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xe0) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_141B1D001:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1D028;
    rdx = (u64)(*(u16*)(rsp + 0xb8));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xe8) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_141B1D028:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1D04F;
    rdx = (u64)(*(u16*)(rsp + 0xc0));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xf0) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_141B1D04F:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1D076;
    rdx = (u64)(*(u16*)(rsp + 0xc8));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xf8) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_141B1D076:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1D09B;
    rdx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(r15));
    *(u16*)(rsi + 0x90) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(r15));
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_141B1D09B:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1D0BD;
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(r14));
    *(u16*)(rsi + 0x98) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(r14));
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_141B1D0BD:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B1D0D8;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsi + 0xa0) = (u16)(rbx);
    rax = F_1404FEE30_sub_141B1CFC0(rcx, rdx, r8, r9);
    L_141B1D0D8:;
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B1DEDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xf) = (u16)(rax);
    rax = (u64)(rbp + 0x67);
    return rax;
}

u64 sub_141B1E0F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x348));
    return rax;
}

u64 sub_141B1E100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x354));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B07C40_sub_141B1E100(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x348) = (u16)(rdi);
    *(u16*)(rbx + 0x350) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_141B1F09E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FF610_sub_141B1F09E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B1F0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (u64)(rsp + 0x30);
    rax = (u64)((long long)(i32)((u32)(rsi)));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B24BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B24BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x1c8));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(*(u8*)(rcx + 0x1e9));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rdx + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x1c0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(*(u8*)(rbx + 0x1e8));
    rdx = (u64)(*(u16*)(rdx + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403E91A0_sub_141B24BC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B26070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142832238));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx + 0xe0);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    rax = (u64)(rbx + 0xf8);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x100) = (u16)(rax);
    rax = (u64)(rbx + 0x110);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x118) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0xd8) = (u16)(0x10ULL);
    *(u16*)(rbx + 0xf0) = (u16)(0x10ULL);
    *(u16*)(rbx + 0x108) = (u16)(0x10ULL);
    *(u16*)(rbx + 0x4c) = (u16)(rcx);
    *(u16*)(rbx + 0x54) = (u16)(rcx);
    *(u16*)(rbx + 0x5c) = (u16)(rcx);
    *(u16*)(rbx + 0x64) = (u16)(rcx);
    *(u16*)(rbx + 0x6c) = (u16)(rcx);
    *(u16*)(rbx + 0x74) = (u16)(rcx);
    *(u16*)(rbx + 0x7c) = (u16)(rcx);
    *(u16*)(rbx + 0x84) = (u16)(rcx);
    *(u16*)(rbx + 0x8c) = (u16)(rcx);
    *(u16*)(rbx + 0xb8) = (u16)(rcx);
    *(u16*)(rbx + 0xc0) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    *(u16*)(rbx + 0x20) = (u16)(rcx);
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0xa8) = (u16)(((*(u16*)(rbx + 0xa8)) & (0xfffffff8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa8)) & (0xfffffff8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa8)) & (0xfffffff8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(0xffffffffULL);
    *(u16*)(rbx + 0x94) = (u16)(0xffffffffULL);
    *(u16*)(rbx + 0x98) = (u16)(rcx);
    *(u16*)(rbx + 0xa0) = (u16)((u16)(rcx));
    *(u8*)(rbx + 0xa2) = (u8)((u8)(rcx));
    *(u16*)(rbx + 0xc8) = (u16)(rcx);
    *(u16*)(rbx + 0xd0) = (u16)(rcx);
    *(u16*)(rbx + 0x120) = (u16)(rcx);
    *(u16*)(rbx + 0x128) = (u16)(rcx);
    *(u16*)(rbx + 0xac) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0xb4) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0xa4) = (u16)((u16)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B261F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142832238));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141B26F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(r11 - 0x5f);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B274ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x40) = (u8)(((*(u8*)(rcx + rcx*4 + 0x40)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + rcx*4 + 0x40)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + rcx*4 + 0x40)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x40)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x44ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rax + 0x48) = (u16)(r8);
    *(u16*)(rax + 0x50) = (u16)((u32)(r8));
    *(u16*)(rax + 0x60) = (u16)((u32)(r8));
    *(u16*)(rax + 0x68) = (u16)(r8);
    *(u16*)(rax + 0x70) = (u16)((u32)(r8));
    *(u16*)(rax + 0xa0) = (u16)((u32)(r8));
    *(u16*)(rax + 0xa8) = (u16)(r8);
    *(u16*)(rax + 0xb0) = (u16)((u32)(r8));
    *(u16*)(rax + 0xb8) = (u16)((u32)(r8));
    *(u16*)(rax + 0xc0) = (u16)((u32)(r8));
    *(u16*)(rax + 0xc8) = (u16)(r8);
    *(u16*)(rax + 0xd0) = (u16)((u32)(r8));
    *(u16*)(rax + 0xd8) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x2c) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x40) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x54) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x78) = (u16)(0x20ULL);
    *(u8*)(rax + 0x58) = (u8)((u8)(r8));
    *(u16*)(rax + 0x108) = (u16)(r8);
    *(u16*)(rax + 0x110) = (u16)(r8);
    *(u16*)(rax + 0x118) = (u16)(r8);
    *(u16*)(rax + 0x120) = (u16)(r8);
    *(u16*)(rax + 0x128) = (u16)(r8);
    *(u16*)(r14 + 0x18) = (u16)((u32)(r8));
    *(u16*)(rax + 0x98) = (u16)(0x20ULL);
    return rax;
}

u64 sub_141B281C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0xd0) = (u16)(rbp);
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (0xffffffbfULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (0xffffffbfULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (0xffffffbfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B07540_sub_141B281C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B285EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B29280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xa8));
    rdi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B292FD;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rcx + 0xa8) = (u16)((u32)(rax));
    r8 = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1408A0050_sub_141B29280(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rbp));
    rsi = (u64)(rax);
    rax = F_1408A0050_sub_141B29280(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B292E4;
    rcx = (u64)(rsi + 4);
    rax = F_141B25E20_sub_141B29280(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xac) = (u16)((u32)(rax));
    L_141B292E4:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B292FD;
    rcx = (u64)(rdi + 4);
    rax = F_141B25E20_sub_141B29280(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb0) = (u16)((u32)(rax));
    L_141B292FD:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B29790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    r8 = (u64)(u32)(r9 + 3);
    rax = F_141164250_sub_141B29790(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    return F_141B29730_sub_141B29790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B297B8;
    rax = (u64)(u32)(1ULL);
    L_141B297B8:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B29AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B29AF0:;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(r12);
    rax = F_141B3C6E0_sub_141B29AF0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B29B2F;
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rax);
    rax = F_141A91410_sub_141B29AF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B29B2F;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B29B5B;
    r9 = (u64)(r13);
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_141B297D0_sub_141B29AF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B29B5B;
    L_141B29B2F:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B29AF0;
    rax = (u64)(u32)(1ULL);
    L_141B29B3E:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B29B5B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B29B3E;
    return rax;
}

u64 sub_141B2B3A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)(rbp - 0x29);
    r9 = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_141B2B260_sub_141B2B3A3(rcx, rdx, r8, r9);
    return F_141B2B55D_sub_141B2B3A3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B2B644(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x148) = (u16)(0x3f800000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0xacULL);
    return rax;
}

u64 sub_141B2B660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428322B8));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rcx + 0x150);
    *(u16*)(rcx) = (u16)(rax);
    r9 = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B6BE;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B2B6A2;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B6A2;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B2B6A9;
    L_141B2B6A2:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B2B6A9:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r10);
    *(u16*)(rdx + 8) = (u16)(r10);
    L_141B2B6BE:;
    rdx = (u64)(rbx + 0xf0);
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B706;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B2B6EA;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B6EA;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B2B6F1;
    L_141B2B6EA:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B2B6F1:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r10);
    *(u16*)(rdx + 8) = (u16)(r10);
    L_141B2B706:;
    rcx = (u64)(rbx + 0xb0);
    rax = F_140996090_sub_141B2B660(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A6EB30_sub_141B2B660(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B2B965(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x144) = (u16)((u32)(r11));
    *(u16*)(rcx + 0x142) = (u16)((u16)(rdx));
    return F_141B2B97E_sub_141B2B965(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x140));
    return rax;
}

u64 sub_141B2C9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B2DDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp + 0x4e) = (u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x7e083c2) = (u8)(((*(u8*)(rbx + 0x7e083c2)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx + 0x7e083c2)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx + 0x7e083c2)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx + 0x7e083c2)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14088E7A0_sub_141B2DDE0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14088E7A0_sub_141B2DDE0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_141B2DEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL)));
    zf = ((u8)((((u8)(rax)) + (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14088E7A0_sub_141B2DEB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B2E120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14088E7A0_sub_141B2E120(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14088E7A0_sub_141B2E120(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141B2E120(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14088E7A0_sub_141B2E120(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_141B2E120(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B2E204;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2E204:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14088E7A0_sub_141B2E120(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B2E2C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    return rax;
}

u64 sub_141B33C85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141B33C85(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141B3810D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C26780));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B3810D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u8*)(r14));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3A960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B3A986;
    rax = (u64)(r8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B3A986:;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(r9);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(((rax) - (r9)));
    zf = ((u64)(rax) == (u64)(r9)); cf = ((u64)(rax) < (u64)(r9)); sf = ((u64)(((rax) - (r9))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax + rax);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_141B3A960(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rsi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rsi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rsi))); sf = ((u64)(((rbx) - (*(u16*)(rsi)))) >> (63)) & 1; of = 0;
    rax = (u64)(rdi);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3BE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B04840_sub_141B3BE10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B3CDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B3CE1B;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    L_141B3CDD0:;
    rbx = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B3CE07;
    rsi = (u64)(u32)((u32)(r14));
    rsi = (u64)(u32)((((u32)(rsi)) & (0xeULL)));
    zf = ((u32)((((u32)(rsi)) & (0xeULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (2ULL)));
    zf = ((u32)((((u32)(rsi)) << (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141B3CDE1:;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp + rax*8 + 0x598));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3CDFF;
    rcx = (u64)(rbp);
    rax = F_141B47A00_sub_141B3CDA0(rcx, rdx, r8, r9);
    L_141B3CDFF:;
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141B3CDE1;
    L_141B3CE07:;
    r14 = (u64)(u32)((((u32)(r14)) + (2ULL)));
    zf = ((u32)((((u32)(r14)) + (2ULL))) == 0); sf = ((u32)((((u32)(r14)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141B3CDD0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141B3CE1B:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3D0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B3D14C;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_141B3D110:;
    rax = (u64)(*(u16*)(rsi + 0x4b0));
    rcx = (u64)(u32)(*(u16*)(rax + rbx*4));
    rax = F_141AA76C0_sub_141B3D0E0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3D13D;
    rcx = (u64)(rax);
    rax = F_141AA7D50_sub_141B3D0E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B3D13D;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_141AA7DC0_sub_141B3D0E0(rcx, rdx, r8, r9);
    L_141B3D13D:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0x4c8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B3D110;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141B3D14C:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3D270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B3D270:;
    rax = (u64)(*(u16*)(rdi));
    rdi = (u64)(rdi + 8);
    rcx = (u64)(rdx);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B3D270;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(r14 + rcx);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x400) = (u16)(0xffffffffULL);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141B3D2B7;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_141B3CE70_sub_141B3D270(rcx, rdx, r8, r9);
    L_141B3D2B7:;
    *(u16*)(rbx) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rcx + 0x400) = (u16)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3D816(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B3D96E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rax - 0x77)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rax - 0x77)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rax - 0x77)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rbp = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x1388b) = (u8)(((*(u8*)(rcx + 0x1388b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x1388b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x1388b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 1));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x148) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x150) = (u16)(rcx);
    *(u16*)(rbx + 0x158) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x160) = (u16)(rcx);
    *(u16*)(rbx + 0x168) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x170) = (u16)(rcx);
    *(u16*)(rbx + 0x178) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x180) = (u16)(rcx);
    *(u16*)(rbx + 0x188) = (u16)(rcx);
    *(u16*)(rbx + 0x190) = (u16)(rcx);
    *(u16*)(rbx + 0x198) = (u16)(rcx);
    *(u16*)(rbx + 0x1a0) = (u16)(rcx);
    return rax;
}

u64 sub_141B3DF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3EF27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + rcx*2));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B3FAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    L_141B3FB00:;
    rax = (u64)(u32)(*(u8*)(r9 + rcx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B3FB00;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsi);
    rdx = (u64)(r9);
    rax = F_1404FEE30_sub_141B3FAF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1411F69E0_sub_141B05D60(u64, u64, u64, u64);
u64 F_141B05D9E_sub_141B05D60(u64, u64, u64, u64);
extern u8 g_rip_143248508;
u64 F_1411F69E0_sub_141B05F80(u64, u64, u64, u64);
u64 F_141B15140_sub_141B05F80(u64, u64, u64, u64);
u64 F_1411F69E0_sub_141B05FF0(u64, u64, u64, u64);
u64 F_141B15140_sub_141B05FF0(u64, u64, u64, u64);
u64 F_1411F69E0_sub_141B06050(u64, u64, u64, u64);
u64 F_141A83780_sub_141B06050(u64, u64, u64, u64);
extern u8 g_rip_1432484E8;
u64 F_1411F69E0_sub_141B06140(u64, u64, u64, u64);
u64 F_141A84060_sub_141B06140(u64, u64, u64, u64);
u64 F_141B2B580_sub_141B06140(u64, u64, u64, u64);
u64 F_1411F69E0_sub_141B06490(u64, u64, u64, u64);
u64 F_141B05830_sub_141B06490(u64, u64, u64, u64);
extern u8 g_rip_143248598;
u64 F_1404FF610_sub_141B064F0(u64, u64, u64, u64);
u64 F_1411F69E0_sub_141B064F0(u64, u64, u64, u64);
u64 F_141B69370_sub_141B064F0(u64, u64, u64, u64);
extern u8 g_rip_143248588;
u64 F_1411F6C40_sub_141B07070(u64, u64, u64, u64);
extern u8 g_rip_1432484F0;
u64 F_1411F6C40_sub_141B070E0(u64, u64, u64, u64);
extern u8 g_rip_143248578;
u64 F_1411F6C40_sub_141B072C0(u64, u64, u64, u64);
u64 F_140255CA0_sub_141B07800(u64, u64, u64, u64);
u64 F_1411F6C40_sub_141B07800(u64, u64, u64, u64);
extern u8 g_rip_143248510;
u64 F_1411F6C40_sub_141B07940(u64, u64, u64, u64);
u64 F_141B0CB30_sub_141B07940(u64, u64, u64, u64);
extern u8 g_rip_1427D4DD0;
extern u8 g_rip_142831C70;
extern u8 g_rip_142BC7090;
extern u8 g_rip_142BC7098;
u64 F_14020AD90_sub_141B07C40(u64, u64, u64, u64);
u64 F_1411F6C40_sub_141B07C40(u64, u64, u64, u64);
u64 F_141514690_sub_141B07C40(u64, u64, u64, u64);
extern u8 g_rip_1425E9890;
extern u8 g_rip_142BC70A8;
u64 F_14020ACA0_sub_141B07DC0(u64, u64, u64, u64);
extern u8 g_rip_143248768;
u64 F_141B0D8F0_sub_141B0D0D0(u64, u64, u64, u64);
extern u8 g_rip_142BC7B68;
extern u8 g_rip_142BC7B78;
extern u8 g_rip_142BC7BC8;
extern u8 g_rip_142BC7C20;
u64 F_1403E4700_sub_141B11D43(u64, u64, u64, u64);
u64 F_1408DCBD0_sub_141B11D43(u64, u64, u64, u64);
u64 F_141B69320_sub_141B11D43(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141B1AC70(u64, u64, u64, u64);
u64 F_141A79D40_sub_141B1E490(u64, u64, u64, u64);
u64 F_141B1D460_sub_141B24340(u64, u64, u64, u64);
u64 F_141B1D5E0_sub_141B24340(u64, u64, u64, u64);
u64 F_141A91200_sub_141B26AE0(u64, u64, u64, u64);
u64 F_141B263B0_sub_141B26AE0(u64, u64, u64, u64);
u64 F_141B28980_sub_141B26AE0(u64, u64, u64, u64);
u64 F_141B28001_sub_141B28010(u64, u64, u64, u64);
u64 F_14114D310_sub_141B285F1(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141B2DEE0(u64, u64, u64, u64);
u64 F_140863340_sub_141B2DEE0(u64, u64, u64, u64);
u64 F_14088E7A0_sub_141B2DEE0(u64, u64, u64, u64);
extern u8 g_rip_142BC8870;
extern u8 g_rip_142BC8878;
u64 F_1404FEE30_sub_141B39850(u64, u64, u64, u64);
u64 F_1404FF610_sub_141B39850(u64, u64, u64, u64);
u64 F_141B3AA00_sub_141B39850(u64, u64, u64, u64);
extern u8 g_rip_CAFBBC76;
extern u8 g_rip_CAFBBC83;
u64 F_141AA7CE0_sub_141B3D46C(u64, u64, u64, u64);

u64 sub_141B01319(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x118) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rdi + 8));
    { u8 _a = (u8)(*(u8*)(rax + 0x3b0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(0xffbfULL);
    if (!zf) { rcx = (u64)(u32)((u32)(r8)); }
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | (0x20ULL)));
    zf = ((u16)((((u16)(rdx)) | (0x20ULL))) == 0); sf = ((u16)((((u16)(rdx)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x104) = (u16)((u32)(rcx));
    *(u16*)(rsi + 0x18) = (u16)((u16)(rdx));
    return rax;
}

u64 sub_141B05D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_141B05D60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B05D9B;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + r8 - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    return F_141B05D9E_sub_141B05D60(rcx, rdx, r8, r9);
    L_141B05D9B:;
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_141B05F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B05FA8;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    goto L_141B05FAB;
    L_141B05FA8:;
    rdx = (u64)(r8);
    L_141B05FAB:;
    *(u16*)(rdx) = (u16)(r8);
    rax = (u64)(rdx);
    *(u16*)(rdx + 8) = (u16)(r8);
    *(u16*)(rdx + 0x10) = (u16)(r8);
    *(u16*)(rdx + 0x18) = (u16)(r8);
    *(u16*)(rdx + 0x20) = (u16)(r8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x7bdcabf4ea4c90a0));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_143248508));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_141B05F80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06021;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    rcx = (u64)(rdx);
    rax = F_141B15140_sub_141B05F80(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B06021:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_141B15140_sub_141B05F80(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B05FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06021;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    rcx = (u64)(rdx);
    rax = F_141B15140_sub_141B05FF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B06021:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_141B15140_sub_141B05FF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_143248520));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_141B05FF0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_141B06050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06081;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    rcx = (u64)(rdx);
    rax = F_141A83780_sub_141B06050(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B06081:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_141A83780_sub_141B06050(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_143248550));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_141B06050(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_141B06140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_141B2B580_sub_141B06140(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_143248538));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_141B06140(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B061A1;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    rcx = (u64)(rdx);
    rax = F_141A84060_sub_141B06140(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B061A1:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_141A84060_sub_141B06140(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1432484E8));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_141B06490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_141B06490(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B064D1;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    rcx = (u64)(rdx);
    rax = F_141B05830_sub_141B06490(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B064D1:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_141B05830_sub_141B06490(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141B064F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_143248598));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_141B064F0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06535;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rsi - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    goto L_141B06538;
    L_141B06535:;
    rsi = (u64)(rbp);
    L_141B06538:;
    rcx = (u64)(rsi + 2);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x79eULL);
    rax = F_1404FF610_sub_141B064F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x60);
    rdi = (u64)(u32)(0x10ULL);
    rax = (u64)(rcx + 0x14);
    rdx = (u64)(u32)((u32)(rdi));
    L_141B06560:;
    *(u16*)(rcx) = (u16)((u32)(rbp));
    rcx = (u64)(rcx + 0x18);
    *(u16*)(rax - 0x10) = (u16)(rbp);
    *(u16*)(rax - 8) = (u16)(rbp);
    *(u16*)(rax) = (u16)((u32)(rbp));
    rax = (u64)(rax + 0x18);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B06560;
    *(u16*)(rsi) = (u16)((u16)(rbp));
    rbx = (u64)(rsi + 0x220);
    L_141B06584:;
    rcx = (u64)(rbx);
    rax = F_141B69370_sub_141B064F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x58ULL)));
    zf = ((u64)(((rbx) + (0x58ULL))) == 0); sf = ((u64)(((rbx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B06584;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B07070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x50));
    r11 = (u64)(rcx);
    r9 = (u64)(*(u16*)(&g_rip_143248588));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B070C0;
    rdx = (u64)(*(u16*)(rcx + 0x58));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B070A0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B070A0;
    rax = (u64)(u32)(rcx + 0x50);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B070A7;
    L_141B070A0:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B070A7:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(r11 + 0x58));
    rdx = (u64)(*(u16*)(r11 + 0x50));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 + 0x50) = (u16)(rax);
    *(u16*)(r11 + 0x58) = (u16)(rax);
    L_141B070C0:;
    rdx = (u64)(u32)(*(u16*)(r9 + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r9 + 0x10)); *(u16*)(r9 + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + r11 - 4));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x28));
    return F_1411F6C40_sub_141B07070(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B070E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx);
    *(u16*)(rax + 0xc) = (u16)((*(u16*)(rax + 0xc)) - 1); zf = ((u16)(*(u16*)(rax + 0xc)) == 0);
    r10 = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B07137;
    r8 = (u64)(*(u16*)(rcx + 0x28));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B07119;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B07119;
    rax = (u64)(u32)(rcx + 0x20);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B07120;
    L_141B07119:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B07120:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(*(u16*)(r9 + 0x28));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r9 + 0x20) = (u16)(rdi);
    *(u16*)(r9 + 0x28) = (u16)(rdi);
    L_141B07137:;
    r11 = (u64)(*(u16*)(r9 + 0x10));
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B0717D;
    r10 = (u64)(*(u16*)(r9 + 0x18));
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B0715F;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B0715F;
    rax = (u64)(u32)(r9 + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r11 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r11 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r11 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r11 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B07166;
    L_141B0715F:;
    rcx = (u64)(r10);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B07166:;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(r9 + 0x10));
    rax = (u64)(*(u16*)(r9 + 0x18));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r9 + 0x10) = (u16)(rdi);
    *(u16*)(r9 + 0x18) = (u16)(rdi);
    L_141B0717D:;
    r10 = (u64)(*(u16*)(&g_rip_1432484F0));
    *(u16*)(r9 + 8) = (u16)(rdi);
    *(u16*)(r9) = (u16)(rdi);
    rbx = (u64)(*(u16*)(r9 + 0x20));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B071D0;
    r11 = (u64)(*(u16*)(r9 + 0x28));
    { u8 _r = (u8)((u8)(r11)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B071B2;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B071B2;
    rax = (u64)(u32)(r9 + 0x20);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r11)));
    zf = ((u64)(((rcx) + (r11))) == 0); sf = ((u64)(((rcx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B071B9;
    L_141B071B2:;
    rcx = (u64)(r11);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B071B9:;
    *(u16*)(rcx) = (u16)(rbx);
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(*(u16*)(r9 + 0x28));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r9 + 0x20) = (u16)(rdi);
    *(u16*)(r9 + 0x28) = (u16)(rdi);
    L_141B071D0:;
    r11 = (u64)(*(u16*)(r9 + 0x10));
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B07215;
    rdx = (u64)(*(u16*)(r9 + 0x18));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B071F7;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B071F7;
    rax = (u64)(u32)(r9 + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r11 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r11 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r11 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r11 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B071FE;
    L_141B071F7:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B071FE:;
    *(u16*)(rcx) = (u16)(r11);
    rdx = (u64)(*(u16*)(r9 + 0x10));
    rax = (u64)(*(u16*)(r9 + 0x18));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r9 + 0x10) = (u16)(rdi);
    *(u16*)(r9 + 0x18) = (u16)(rdi);
    L_141B07215:;
    rdx = (u64)(u32)(*(u16*)(r10 + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r10 + 0x10)); *(u16*)(r10 + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + r9 - 4));
    rcx = (u64)(u32)(*(u16*)(r10 + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_141B070E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B072C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x18));
    r11 = (u64)(rcx);
    r9 = (u64)(*(u16*)(&g_rip_143248578));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B07310;
    rdx = (u64)(*(u16*)(rcx + 0x20));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B072F0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B072F0;
    rax = (u64)(u32)(rcx + 0x18);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B072F7;
    L_141B072F0:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B072F7:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(r11 + 0x20));
    rdx = (u64)(*(u16*)(r11 + 0x18));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 + 0x18) = (u16)(rax);
    *(u16*)(r11 + 0x20) = (u16)(rax);
    L_141B07310:;
    rdx = (u64)(u32)(*(u16*)(r9 + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r9 + 0x10)); *(u16*)(r9 + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + r11 - 4));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x28));
    return F_1411F6C40_sub_141B072C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B07800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rcx = (u64)(rdi + 0x28);
    rax = F_140255CA0_sub_141B07800(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rdi - 4));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_141B07800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B07940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_143248510));
    rbx = (u64)(rcx);
    rax = F_141B0CB30_sub_141B07940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_141B07940(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B07C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B07CF7;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x40000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141B07CF7;
    rax = F_141514690_sub_141B07C40(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141B07CA7;
    rdx = (u64)(*(u16*)(&g_rip_142BC7098));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B07CA7;
    r9 = (u64)(*(u16*)(&g_rip_142BC7090));
    rcx = (u64)(u32)((u32)(r8));
    L_141B07C90:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r9 + rax*8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141B07CC9;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)(u32)((u32)(r8));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141B07C90;
    L_141B07CA7:;
    r8 = (u64)(u32)(0x46ULL);
    rdx = (u64)((u64)(&g_rip_1427D4DD0));
    rcx = (u64)(rdi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141B07C40(rcx, rdx, r8, r9);
    L_141B07CC9:;
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xffffffffffffffffULL);
    rcx = (u64)(*(u16*)(r9 + rcx*8 + 8));
    rdx = (u64)(u32)(*(u16*)(rcx + 8));
    { u64 _xt = (u64)(*(u16*)(rcx + 0x10)); *(u16*)(rcx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rdi - 4));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_141B07C40(rcx, rdx, r8, r9);
    L_141B07CF7:;
    r8 = (u64)(u32)(0x1a5ULL);
    rdx = (u64)((u64)(&g_rip_142831C70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141B07C40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B07DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x74158a40) = (u16)((*(u16*)(r13 - 0x74158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x74158a40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x10bf2dcULL) + (cf ? 1 : 0)));
    r8 = (u64)((u64)(&g_rip_1427D4DD0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(u32)(rax + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(0x1dULL);
    rax = F_14020ACA0_sub_141B07DC0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(&g_rip_142BC70A8));
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1425E9890));
    rcx = (u64)(rsi);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B0D0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rcx + 0x10));
    rdi = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(rdi);
    rax = F_141B0D8F0_sub_141B0D0D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)((u64)(&g_rip_143248768));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(u32)(2ULL);
    { u8 _r = (u8)(*(u8*)(rdi + 8)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(4ULL);
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rsi))));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B0FB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(r8);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141B0FB2D;
    { u64 _a = (u64)(r11), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141B0FB3E;
    r8 = (u64)(rax);
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    goto L_141B0FB3A;
    L_141B0FB2D:;
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141B0FB37;
    r8 = (u64)(rax);
    goto L_141B0FB3E;
    L_141B0FB37:;
    { u64 _a = (u64)(r11), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    L_141B0FB3A:;
    if (cf) { r8 = (u64)(rbx); }
    L_141B0FB3E:;
    r9 = (u64)(*(u16*)(r10));
    rax = (u64)(r10);
    return rax;
}

u64 sub_141B11D43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BC7C20));
    rdi = (u64)(*(u16*)(rbx));
    rsi = (u64)(rbx + rax*8);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11D76;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141B11D71;
    L_141B11D60:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11D76;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141B11D60;
    L_141B11D71:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B11DAB;
    L_141B11D76:;
    rcx = (u64)(rdi + 0x20);
    rax = F_1403E4700_sub_141B11D43(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B11D8C;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11D76;
    L_141B11D8C:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141B11DAB;
    L_141B11D95:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11D76;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141B11D95;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11D76;
    L_141B11DAB:;
    rcx = (u64)((u64)(&g_rip_142BC7C20));
    rax = F_1408DCBD0_sub_141B11D43(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BC7B78));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11DD5;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B11DD5;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B11DDA;
    L_141B11DD5:;
    rdx = (u64)(u32)(1ULL);
    L_141B11DDA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rax); }
    L_141B11DE2:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11E1D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B11E1D;
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_142BC7B68)));
    rdx = (u64)(*(u16*)(rax + rcx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11E06;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B11E06;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B11E0B;
    L_141B11E06:;
    rax = (u64)(u32)(1ULL);
    L_141B11E0B:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rdx); }
    rax = F_141B69320_sub_141B11D43(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141B11DE2;
    L_141B11E1D:;
    rax = (u64)(*(u16*)(&g_rip_142BC7BC8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B11E31;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B11E31;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B11E36;
    L_141B11E31:;
    rdx = (u64)(u32)(1ULL);
    L_141B11E36:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rax); }
    return rax;
}

u64 sub_141B1A4CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B1A4DC;
    r8 = (u64)(u32)(1ULL);
    L_141B1A4DC:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax);
    if (zf) { rcx = (u64)(rdx); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_141B1AC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 3) = (u8)(((*(u8*)(rbp + 3)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 3)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 3)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xc8ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xc8ULL) & 7)) & 7))));
    return F_1404FEE30_sub_141B1AC70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B1C813(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(((long long)(r8) * (long long)(0x34ULL)));
    rax = (u64)(u32)((u32)(r15));
    rdx = (u64)(((rdx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((long long)(rax) * (long long)(0x34ULL)));
    return rax;
}

u64 sub_141B1E490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141B1E4A5;
    rax = F_141A79D40_sub_141B1E490(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x400) = (u16)(r12);
    L_141B1E4A5:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B200C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r10 = (u64)(u32)((u32)(r9));
    rbp = (u64)(u32)(r9 + 0x20);
    return rax;
}

u64 sub_141B2333F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (u64)(u32)(0x49000002ULL);
    rcx = (u64)(u32)(rbx + 0x28);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    return rax;
}

u64 sub_141B24340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx);
    if (zf) goto L_141B24386;
    rax = (u64)(u32)(*(u16*)(rcx + 0x22));
    rcx = (u64)(u32)(0xffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B24386;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    cf = ((u32)((u32)(rcx)) >> ((0x1aULL) & 31)) & 1;
    if (cf) goto L_141B24386;
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B24386;
    cf = ((u32)((u32)(rcx)) >> ((0xcULL) & 31)) & 1;
    if (!cf) goto L_141B24386;
    rcx = (u64)(rbx);
    rax = F_141B1D460_sub_141B24340(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B1D5E0_sub_141B24340(rcx, rdx, r8, r9);
    L_141B24386:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B26AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B26AE0:;
    rax = (u64)(*(u16*)(r14 + 0xe0));
    r8 = (u64)(rsp + 0x50);
    rcx = (u64)(r15);
    rdi = (u64)(u32)(*(u16*)(rbx + rax));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_141A91200_sub_141B26AE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B26B2E;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    r9 = (u64)(rsp + 0x50);
    rax = (u64)(u32)((u32)(r12));
    r8 = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rdx + 0x32c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(rdi)); }
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rdx + 0x268));
    rdx = (u64)(rax + rcx*8);
    rcx = (u64)(rbp);
    rax = F_141B263B0_sub_141B26AE0(rcx, rdx, r8, r9);
    L_141B26B2E:;
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B26AE0;
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rsi = (u64)(*(u16*)(rsp + 0xc8));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    r12 = (u64)(*(u16*)(rsp + 0xd8));
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B28980_sub_141B26AE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B28010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + rax - 0xa) = (u8)(((*(u8*)(rsi + rax - 0xa)) + ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(rsi + rax - 0xa)) + ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(rsi + rax - 0xa)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x74) = (u8)(((*(u8*)(r8 + 0x74)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x63) = (u16)(((*(u16*)(rax + 0x63)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return F_141B28001_sub_141B28010(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_141B285F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r10); }
    L_141B28600:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B28653;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B28653;
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0xd8)));
    rbx = (u64)(*(u16*)(rcx + rax + 8));
    rcx = (u64)(*(u16*)(rax));
    { u16 _r = (u16)((u16)(rdi)) & (u16)((u16)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B28627;
    { u16 _a = (u16)(*(u16*)(rcx + 0x13e)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B28653;
    L_141B28627:;
    rax = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2864E;
    { u16 _a = (u16)(*(u16*)(rcx + 0x13e)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141B2864E;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    { u16 _a = (u16)(*(u16*)(rax + 0xe)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(r14);
    if (zf) { rcx = (u64)(rax); }
    rax = F_14114D310_sub_141B285F1(rcx, rdx, r8, r9);
    L_141B2864E:;
    rax = (u64)(rbx);
    goto L_141B28600;
    L_141B28653:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141B2C940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x33) = (u8)(((*(u8*)(rbp - 0x33)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x33)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x33)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B2DEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14088E7A0_sub_141B2DEE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2E084;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141B2E084;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14088E7A0_sub_141B2DEE0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141B2E04F;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141B2DFE1;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141B2DF9A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B2DF51;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2DF51:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2DF9A:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14088E7A0_sub_141B2DEE0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2DFE1:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14088E7A0_sub_141B2DEE0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141B2DEE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14088E7A0_sub_141B2DEE0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141B2DEE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B2E041;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2E041:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2E04F:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2E084:;
    rax = F_14088E7A0_sub_141B2DEE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B2E1DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rax + 0x48000000)); *(u16*)(rax + 0x48000000) = (u16)(_xt); }
    rcx = (u64)(u32)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B2E204;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2E204:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141B2E39A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    { u64 _xt = (u64)((u32)(rbp)); rbp = (u64)(u32)(*(u16*)(rax + 0x48000000)); *(u16*)(rax + 0x48000000) = (u16)(_xt); }
    rcx = (u64)(u32)(*(u16*)(rdi + 0xa0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B2E3CA;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B2E3CA:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_141B2F230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x2f883) = (u8)(((*(u8*)(rcx + 0x2f883)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x2f883)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x2f883)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B39850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BC8878));
    { u64 _a = (u64)(rcx), _b = (u64)(0x29ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141B398C4;
    rax = (u64)(*(u16*)(&g_rip_142BC8870));
    rbx = (u64)(rcx*8);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdx = (u64)(rbx + rax);
    rdi = (u64)(rax + 0x148);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141B398B9;
    rbx = (u64)(((rbx) - (rdx)));
    zf = ((u64)(rbx) == (u64)(rdx)); cf = ((u64)(rbx) < (u64)(rdx)); sf = ((u64)(((rbx) - (rdx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx*8);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_141B39850(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(&g_rip_142BC8870))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(&g_rip_142BC8870))); cf = ((u64)(rbx) < (u64)(*(u16*)(&g_rip_142BC8870))); sf = ((u64)(((rbx) - (*(u16*)(&g_rip_142BC8870)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BC8878) = (u16)(rbx);
    L_141B398B9:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    L_141B398BE:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B398C4:;
    if (!cf) goto L_141B398BE;
    rax = (u64)(*(u16*)(&g_rip_142BC8870));
    rdx = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0x29ULL);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(rax + rcx*8);
    rcx = (u64)((u64)(&g_rip_142BC8870));
    rax = F_141B3AA00_sub_141B39850(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141B3990F;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141B39850(rcx, rdx, r8, r9);
    L_141B3990F:;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (7ULL)));
    zf = ((u64)(((r8) + (7ULL))) == 0); sf = ((u64)(((r8) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsp + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { r8 = (u64)(rcx); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B398BE;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_141B39850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B3BC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_CAFBBC76) = (u8)(((*(u8*)(&g_rip_CAFBBC76)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x8b890000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b890000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b890000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_CAFBBC83) = (u8)(((*(u8*)(&g_rip_CAFBBC83)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(&g_rip_CAFBBC83)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(&g_rip_CAFBBC83)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(&g_rip_CAFBBC83)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x89480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x89480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x89480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x8b890000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b890000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b890000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x89480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x89480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x89480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rax - 0x76fffffc));
    rcx = (u64)(u32)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rax + 0x48000004));
    *(u16*)(rbx + 0x4c0) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x548) = (u16)(rcx);
    *(u16*)(rbx + 0x550) = (u16)(rcx);
    *(u16*)(rbx + 0x558) = (u16)(rcx);
    *(u16*)(rbx + 0x560) = (u16)(rcx);
    *(u16*)(rbx + 0x568) = (u16)(rcx);
    *(u16*)(rbx + 0x570) = (u16)(rcx);
    *(u16*)(rbx + 0x578) = (u16)(rcx);
    *(u16*)(rbx + 0x580) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x588) = (u16)(rcx);
    *(u16*)(rbx + 0x590) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3D46C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)((u32)(rbx));
    rax = F_141AA7CE0_sub_141B3D46C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { r14 = (u64)(u32)((u32)(rbx)); }
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    return rax;
}

u64 sub_141B3D969(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B3E270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)((u32)(r15));
    r12 = (u64)(u32)(1ULL);
    r14 = (u64)(u32)((((u32)(r14)) >> (1ULL)));
    zf = ((u32)((((u32)(r14)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(4ULL);
    r14 = (u64)(u32)((((u32)(r14)) << (3ULL)));
    zf = ((u32)((((u32)(r14)) << (3ULL))) == 0); sf = ((u32)((((u32)(r14)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rsi + 0xc);
    r10 = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)(r15 - 4);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rax));
    *(u16*)(rbp + rax*2 + 0x268) = (u16)((u16)(rsi));
    r9 = (u64)(*(u16*)(rbp + 0x250));
    rcx = (u64)(u32)(*(u16*)(r9 + r13));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rsi)); }
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((1ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + r13 + 2));
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(rdx + 0xc);
    if (!zf) { r8 = (r8 & ~0xFFFFULL) | (u16)((u16)(rdx)); }
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 0xc);
    if (!zf) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(r8)); }
    r10 = (u64)(u32)((((u32)(r10)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r12));
    rdi = (u64)(u32)(rdx + 0xc);
    if (!zf) { rdi = (rdi & ~0xFFFFULL) | (u16)((u16)(rdx)); }
    rax = (u64)(u32)((u16)(rdi));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rsi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rsi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rsi))); sf = ((u16)((((u16)(rax)) - ((u16)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp + r11*2 + 0x2e8) = (u16)((u16)(rax));
    rax = (u64)(u32)(r15 - 2);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rdi + 0xc);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(r12));
    rbx = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((2ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((2ULL) & 31)) & 31))));
    *(u16*)(rbp + rax*2 + 0x268) = (u16)((u16)(rdi));
    rax = (u64)(u32)((u32)(r11));
    r9 = (u64)(*(u16*)(rbp + 0x250));
    r8 = (u64)(u32)(*(u16*)(r9 + r13));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rdi)); }
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((3ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((3ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0xc);
    if (!zf) { rcx = (rcx & ~0xFFFFULL) | (u16)((u16)(rdx)); }
    rdx = (u64)(u32)(*(u16*)(r9 + r13 + 2));
    r11 = (u64)(u32)((((u32)(r11)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(r11)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r11)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)(rcx + 0xc);
    if (!zf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r12));
    rsi = (u64)(u32)(rax + 0xc);
    if (!zf) { rsi = (rsi & ~0xFFFFULL) | (u16)((u16)(rax)); }
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((4ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((4ULL) & 31)) & 31))));
    rax = (u64)(u32)((u16)(rsi));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rdi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rdi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rdi))); sf = ((u16)((((u16)(rax)) - ((u16)(rdi)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp + rbx*2 + 0x2e8) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rsi + 0xc);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_141B03D90_sub_141B047F0(u64, u64, u64, u64);
extern u8 g_rip_142831B88;
u64 F_141AB3B80_sub_141B05690(u64, u64, u64, u64);
u64 F_141AB3C10_sub_141B05690(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
extern u8 g_rip_1432485A0;
u64 F_1404FF610_sub_141B065B0(u64, u64, u64, u64);
u64 F_1411F69E0_sub_141B065B0(u64, u64, u64, u64);
extern u8 g_rip_1427D6A60;
extern u8 g_rip_142831F60;
u64 F_1414C1E90_sub_141B0CF80(u64, u64, u64, u64);
u64 F_1414C5480_sub_141B0CF80(u64, u64, u64, u64);
u64 F_1414C1E90_sub_141B0D030(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
extern u8 g_rip_142832190;
extern u8 g_rip_142832194;
extern u8 g_rip_142832198;
u64 F_141A797C0_sub_141B1D0F0(u64, u64, u64, u64);
u64 F_141A798D0_sub_141B1D0F0(u64, u64, u64, u64);
u64 F_141B1B460_sub_141B1D0F0(u64, u64, u64, u64);
u64 F_141B1F880_sub_141B1F997(u64, u64, u64, u64);
u64 F_141A91530_sub_141B28860(u64, u64, u64, u64);
extern u8 g_rip_142C25C30;
u64 F_14020ACA0_sub_141B2AF90(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B2AF90(u64, u64, u64, u64);
u64 F_1415A67B0_sub_141B2AF90(u64, u64, u64, u64);
u64 F_141B2B260_sub_141B2B500(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
u64 F_14020AD90_sub_141B2E6D1(u64, u64, u64, u64);
extern u8 g_rip_14277A80C;
extern u8 g_rip_14282FBE4;
extern u8 g_rip_14282FC00;
u64 F_141B3A280_sub_141B39950(u64, u64, u64, u64);
u64 F_141B3B830_sub_141B39950(u64, u64, u64, u64);
extern u8 g_rip_142BC87F0;
extern u8 g_rip_142BC8800;
extern u8 g_rip_142BC8810;
extern u8 g_rip_142BC8820;
u64 F_1403E91A0_sub_141B3AD60(u64, u64, u64, u64);
u64 F_141AA83C0_sub_141B3C220(u64, u64, u64, u64);
extern u8 g_rip_14277A7F8;
extern u8 g_rip_1427B6984;
u64 F_1404FF610_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141AB7FE0_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B063B0_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B07A90_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B3E520_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B40240_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B40340_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B40640_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B438B0_sub_141B3E93B(u64, u64, u64, u64);
u64 F_141B6C1B0_sub_141B3E93B(u64, u64, u64, u64);

u64 sub_141B02776(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdx - 1);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r8 + rax*8 - 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8 + rax*8 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rcx = (u64)(r10); }
    return rax;
}

u64 sub_141B047F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B03D90_sub_141B047F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B05690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xf8ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xf8ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xf8ULL)); sf = ((u8)((((u8)(rax)) - (0xf8ULL))) >> (7)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141AB3B80_sub_141B05690(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B05731;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_141AB3C10_sub_141B05690(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B05731;
    r10 = (u64)(*(u16*)(rax + 0x168));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B05731;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x4a8));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_142831B88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_142831B88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[7]); return (long long)(*(float*)&_ub); })());
    r8 = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[6]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(r8));
    if (zf) { r9 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r9));
    if (zf) { rdx = (u64)(u32)((u32)(r8)); }
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (7ULL)));
    zf = ((u32)((((u32)(r9)) & (7ULL))) == 0); sf = ((u32)((((u32)(r9)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rdx = (u64)(u32)(rax + rdx*8);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdx + r10)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B05731;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141B05733;
    L_141B05731:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B05733:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B05750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7298));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdi);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    *(u16*)(rcx + 0x18) = (u16)(rdi);
    *(u16*)(rcx + 0x20) = (u16)(rdi);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_141B065B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_1432485A0));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rax = F_1411F69E0_sub_141B065B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B06600;
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rbx - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rdi + 0x18)); *(u16*)(rdi + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    goto L_141B06603;
    L_141B06600:;
    rbx = (u64)(rsi);
    L_141B06603:;
    rcx = (u64)(rbx + 2);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x52eULL);
    rax = F_1404FF610_sub_141B065B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x60);
    rcx = (u64)(u32)(0x10ULL);
    r8 = (u64)(u32)((u32)(rcx));
    rax = (u64)(rdx + 0x14);
    L_141B06630:;
    *(u16*)(rdx) = (u16)((u32)(rsi));
    rdx = (u64)(rdx + 0x18);
    *(u16*)(rax - 0x10) = (u16)(rsi);
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)((u32)(rsi));
    rax = (u64)(rax + 0x18);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B06630;
    *(u16*)(rbx) = (u16)((u16)(rsi));
    rax = (u64)(rbx + 0x2b0);
    L_141B06660:;
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(rax + 0x28);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B06660;
    rcx = (u64)(rbx + 0x530);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(4ULL);
    L_141B06690:;
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B06690;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B0CF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx + 0x28);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B0CFB5;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_1414C5480_sub_141B0CF80(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    L_141B0CFB5:;
    rbp = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(0x40ULL);
    rax = (u64)(*(u16*)(rbx + 0x58));
    r15 = (u64)(u32)((u32)(rbp));
    r12 = (u64)(u32)(*(u8*)(r14 + 2));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x4a8));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r13 = (u64)(u32)(rdx + rdx);
    rcx = (u64)(u32)((u32)(r13));
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u8 _r = (u8)(*(u8*)(r14)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0xd0) = (u16)((u32)(rcx));
    if (zf) { r13 = (u64)(u32)((u32)(rdx)); }
    r15 = (u64)(u32)((((u32)(r15)) >> (6ULL)));
    zf = ((u32)((((u32)(r15)) >> (6ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) >> (5ULL)));
    zf = ((u32)((((u32)(rbp)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((~((u8)(r15))));
    rbp = (rbp & ~0xFFULL) | (u8)((~((u8)(rbp))));
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) & (1ULL)));
    zf = ((u8)((((u8)(r15)) & (1ULL))) == 0); sf = ((u8)((((u8)(r15)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) & (1ULL)));
    zf = ((u8)((((u8)(rbp)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbp)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) + (3ULL)));
    zf = ((u32)((((u32)(r12)) + (3ULL))) == 0); sf = ((u32)((((u32)(r12)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) | (2ULL)));
    zf = ((u8)((((u8)(r15)) | (2ULL))) == 0); sf = ((u8)((((u8)(r15)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) >> (2ULL)));
    zf = ((u32)((((u32)(r12)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r12)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) | (2ULL)));
    zf = ((u8)((((u8)(rbp)) | (2ULL))) == 0); sf = ((u8)((((u8)(rbp)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B0D0B3;
    *(u16*)(rsp + 0xd8) = (u16)(0x82001ULL);
    rax = (u64)((u64)(&g_rip_142831F60));
    rbx = (u64)(*(u16*)(rsp + 0xd8));
    rdx = (u64)((u64)(&g_rip_1427D6A60));
    L_141B0D042:;
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r13));
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbp));
    *(u8*)(rsp + 0x20) = (u8)((u8)(r15));
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    rax = F_1414C1E90_sub_141B0CF80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xd0));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rsi) = (u16)(rax);
    rsi = (u64)(rsi + 8);
    rax = (u64)((u64)(&g_rip_142831F60));
    rdx = (u64)((u64)(&g_rip_1427D6A60));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B0D042;
    L_141B0D0B3:;
    rbx = (u64)(*(u16*)(rsp + 0xe0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B0D030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8) = (u8)((((u8)(*(u8*)(r8)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(r8)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    rbx = (u64)(*(u16*)(rsp + 0xd8));
    rdx = (u64)((u64)(&g_rip_1427D6A60));
    L_141B0D042:;
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r13));
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbp));
    *(u8*)(rsp + 0x20) = (u8)((u8)(r15));
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    rax = F_1414C1E90_sub_141B0D030(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xd0));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rsi) = (u16)(rax);
    rsi = (u64)(rsi + 8);
    rax = (u64)((u64)(&g_rip_142831F60));
    rdx = (u64)((u64)(&g_rip_1427D6A60));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B0D042;
    rbx = (u64)(*(u16*)(rsp + 0xe0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B147D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x320) = (u8)(((*(u8*)(rax + 0x320)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x330));
    *(u16*)(rcx + 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x340));
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x350));
    *(u16*)(rcx + 0x48) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(*(u16*)(rax + 0x2b0));
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 0x2b8));
    *(u16*)(rcx + 0xa0) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(*(u16*)(rdx + 0x470));
    rdx = (u64)(((rdx) + (0x320ULL)));
    zf = ((u64)(((rdx) + (0x320ULL))) == 0); sf = ((u64)(((rdx) + (0x320ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B15233(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0xc8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xd8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xe8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xf8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x94) = (u16)(((*(u16*)(rbx + 0x94)) & (0xfffffffcULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x94)) & (0xfffffffcULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x94)) & (0xfffffffcULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x150) = (u16)(rcx);
    *(u16*)(rbx + 0x158) = (u16)(rcx);
    *(u16*)(rbx + 0x160) = (u16)(rcx);
    *(u16*)(rbx + 0x168) = (u16)(rcx);
    *(u16*)(rbx + 0x170) = (u16)(rcx);
    *(u16*)(rbx + 0x190) = (u16)(rcx);
    *(u16*)(rbx + 0x198) = (u16)(rcx);
    *(u16*)(rbx + 0x178) = (u16)(rcx);
    *(u16*)(rbx + 0x180) = (u16)(rcx);
    *(u16*)(rbx + 0x188) = (u16)(rcx);
    *(u16*)(rbx + 0x8c) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x1aa) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x1a6) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x1a0) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x1a4) = (u16)((u16)(rcx));
    *(u16*)(rbx + 0x1b0) = (u16)(rcx);
    *(u16*)(rbx + 0x1b8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B157D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x38) = (u8)(((*(u8*)(rbx - 0x38)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbx - 0x38)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbx - 0x38)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbx - 0x38)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(r8 + 8) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r8 + 0xc) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r8 + 0x10) = (u16)(xmm[5]);
    *(u16*)(r8 + 0x14) = (u16)(xmm[4]);
    *(u16*)(r8 + 0x18) = (u16)(xmm[3]);
    *(u16*)(r8 + 0x1c) = (u16)(xmm[2]);
    return rax;
}

u64 sub_141B15A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)rax * (u64)(rdx)); rdx = 0;
    rdi = (u64)(r8);
    r15 = (u64)(rcx);
    return rax;
}

u64 sub_141B16250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    rbx = (u64)(r8);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141B199E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0xc) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(r8 + 0xc) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(&g_rip_142832198));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(r8 + 0x10) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_142832194));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x14) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(r8 + 0x14) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(&g_rip_142832190));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B1AEB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    rdx = (u64)(*(u16*)(rax));
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rdi - 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B1B1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x48000002)), _b = (u16)(0xf2307f8dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[0] = (u64)(*(u16*)(rax + r8));
    *(u16*)(rdi - 0x48) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B1D0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141A798D0_sub_141B1D0F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x400) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x3d0));
    rcx = (u64)(*(u16*)(rbx + 0x3c8));
    rdx = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    r9 = (u64)(rdx*4);
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx + r9);
    r8 = (u64)(((long long)(r8) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141B1B460_sub_141B1D0F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x400));
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3d0));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x400));
    rax = (u64)(*(u16*)(rbx + 0x3c8));
    *(u16*)(rcx + 0x38) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbx + 0x3f8));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141B1D18A;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rax + 0x2e8));
    xmm[1] = (u64)(*(u16*)(rcx + 0xc));
    L_141B1D18A:;
    rax = (u64)(*(u16*)(rbx + 0x400));
    *(u16*)(rax + 0x44) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rbx + 0x400));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A797C0_sub_141B1D0F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B1E8CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 8) = (u8)(((*(u8*)(rbx + rcx*4 + 8)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbx + rdx*4 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rbx + rcx*4));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbx + rdx*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(r14));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B1F997(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    *(u16*)(rsp + rbp*4 + 0x5c) = (u16)((u32)(rax));
    r9 = (u64)(rsp + 0x38);
    rax = F_141B1F880_sub_141B1F997(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B200F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    rdx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) { rdx = (u64)(u32)((u32)(rbp)); }
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rdx));
    xmm[0] = (u64)(*(u16*)(r8 + 4));
    if (cf) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (8ULL)));
    zf = ((u8)((((u8)(rax)) | (8ULL))) == 0); sf = ((u8)((((u8)(rax)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(r8 + 8));
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(r8 + 0xc));
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u8*)(rsp + r10 + 0x30) = (u8)((u8)(rcx));
    if (!cf) { rdx = (u64)(u32)((u32)(rbp)); }
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rdx));
    xmm[0] = (u64)(*(u16*)(r8 + 0x10));
    if (cf) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (8ULL)));
    zf = ((u8)((((u8)(rax)) | (8ULL))) == 0); sf = ((u8)((((u8)(rax)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    return rax;
}

u64 sub_141B201AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rcx = (u64)(u32)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(r8 + 0x14));
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rcx = (u64)(u32)((u8)(rax));
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rcx = (u64)(u32)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(r8 + 0x18));
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rdx = (u64)(u32)((u8)(rax));
    *(u8*)(rsp + r10 + 0x31) = (u8)((u8)(rcx));
    if (!cf) { rdx = (u64)(u32)((u32)(rbp)); }
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rdx));
    xmm[0] = (u64)(*(u16*)(r8 + 0x1c));
    if (cf) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (8ULL)));
    zf = ((u8)((((u8)(rax)) | (8ULL))) == 0); sf = ((u8)((((u8)(rax)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(r8 + 0x24));
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rax));
    *(u8*)(rsp + r10 + 0x32) = (u8)((u8)(rcx));
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) { rdx = (u64)(u32)((u32)(rbp)); }
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rdx));
    xmm[0] = (u64)(*(u16*)(r8 + 0x28));
    if (cf) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_141B203DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u8*)(r15 + rcx - 0x49) = (u8)((*(u8*)(r15 + rcx - 0x49)) + 1); zf = ((u8)(*(u8*)(r15 + rcx - 0x49)) == 0);
    *(u8*)(r9 + 0x63) = (u8)(((*(u8*)(r9 + 0x63)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r9 + 0x63)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r9 + 0x63)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r9 + 0x63)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    *(u16*)(rsi + 0x44) = (u16)(((*(u16*)(rsi + 0x44)) << (0x85ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x44)) << (0x85ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x44)) << (0x85ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx - 0x7a)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0xa5850f00ULL)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B20A69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(r12));
    r9 = (u64)(u32)(*(u16*)(rdi + 0x5214));
    xmm[11] = (u64)(*(u16*)(rsp + 0x610));
    xmm[10] = (u64)(*(u16*)(rsp + 0x620));
    return rax;
}

u64 sub_141B28860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141A91530_sub_141B28860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B2AF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(rax + 1);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141B2B0A6;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x18));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B2AFF6;
    r8 = (u64)(u32)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B2AFE9;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141B2AFDB;
    L_141B2AFD1:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141B2AFD1;
    L_141B2AFDB:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_141B2AFF6;
    L_141B2AFE9:;
    *(u16*)(rcx + 0x18) = (u16)(8ULL);
    r8 = (u64)(u32)(8ULL);
    L_141B2AFF6:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B007;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    L_141B2B007:;
    rsi = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbx));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B03B;
    rax = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x34ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(r10);
    rdx = (u64)(u32)(r9 + 8);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_141B2AF90(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    L_141B2B03B:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B0A1;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rbp));
    if (!cf) { rbx = (u64)(u32)(*(u16*)(rdi)); }
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B2B08B;
    r8 = (u64)(rbp);
    L_141B2B050:;
    xmm[0] = (u64)(*(u16*)(r8 + rsi));
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(r8 + 0x34);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + rdx - 0x34) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + rsi - 0x24));
    *(u16*)(r8 + rdx - 0x24) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 + rsi - 0x14));
    *(u16*)(r8 + rdx - 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + rsi - 4));
    *(u16*)(r8 + rdx - 4) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B2B050;
    L_141B2B08B:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C25C30));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B2AF90(rcx, rdx, r8, r9);
    L_141B2B0A1:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_141B2B0A6:;
    rax = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)(3ULL);
    rbx = (u64)(((long long)(rax) * (long long)(0x34ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rbx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)(rbp);
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rbx + 8) = (u16)(0x3f800000ULL);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_141B2B0D0:;
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)((u32)(rbp));
    rcx = (u64)(rcx + 0xc);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B2B0D0;
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    rax = F_1415A67B0_sub_141B2AF90(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B2B500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x1b) = (u16)(xmm[0]);
    *(u16*)(rbp + 0xf) = (u16)((u32)(rax));
    rax = F_141B2B260_sub_141B2B500(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B2B547;
    r8 = (u64)(rbp - 0x11);
    xmm[0] = (u64)(*(u16*)(rbx + 0xc));
    r9 = (u64)(rbp + 7);
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x13) = (u16)(xmm[0]);
    *(u16*)(rbp + 7) = (u16)(xmm[6]);
    *(u16*)(rbp + 0xb) = (u16)(xmm[7]);
    *(u16*)(rbp + 0xf) = (u16)(xmm[8]);
    *(u16*)(rbp + 0x1b) = (u16)((u32)(rax));
    rax = F_141B2B260_sub_141B2B500(rcx, rdx, r8, r9);
    L_141B2B547:;
    xmm[7] = (u64)(*(u16*)(rsp + 0x80));
    xmm[6] = (u64)(*(u16*)(rsp + 0x90));
    xmm[8] = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_141B2BF3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141B2CBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    { u16 _a = (u16)(*(u16*)(rcx + 0xc)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) { rax = (u64)(u32)(*(u16*)(rcx + 0xc)); }
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)(rax + rax*2);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141B2E6D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdi + 0x40) = (u16)(rdx);
    rdx = (u64)(u32)(*(u16*)(rax + 0x48));
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdi + 0x48) = (u16)((u32)(rdx));
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B2E718;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141B2E6D1(rcx, rdx, r8, r9);
    L_141B2E718:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141B2F860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 4) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_141B321C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) + ((u8)(r14)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rax + 0x31c));
    *(u16*)(rbx + 0x1ac) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 0x10));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 0x2e0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 4) = (u16)(xmm[2]);
    return rax;
}

u64 sub_141B39950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_14277A80C));
    rdi = (u64)(rcx);
    xmm[3] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    r8 = (u64)(u32)(1ULL);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14282FC00)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r9 = (u64)(u32)((u32)(r8));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_14282FC00)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14282FBE4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14282FBE4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    rdx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rdi + 0xe0) = (u16)((u32)(rcx));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[3]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rdi + 0xe4) = (u16)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdi + 0xc0);
    *(u16*)(rdi + 0xd8) = (u16)((u32)(r9));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[4]); return (long long)(*(float*)&_ub); })());
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(r8))));
    *(u16*)(rdi + 0xdc) = (u16)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) << (4ULL)));
    zf = ((u32)((((u32)(r9)) << (4ULL))) == 0); sf = ((u32)((((u32)(r9)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    rax = F_141B3B830_sub_141B39950(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xdc));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rdi + 0xd8))));
    rcx = (u64)(rdi + 0xc0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u16)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141B3A280_sub_141B39950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rdi + 0x33) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3AD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(u32)((u8)(rdi));
    rcx = (u64)(r15);
    rax = F_1403E91A0_sub_141B3AD60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r12));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0x80ULL);
    rcx = (u64)(r15);
    *(u16*)(&g_rip_142BC87F0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x10));
    r8 = (u64)(u32)(rdx + 1);
    *(u16*)(&g_rip_142BC8800) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r12 + 0x20));
    *(u16*)(&g_rip_142BC8810) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x30));
    *(u16*)(&g_rip_142BC8820) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B3B78B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    return rax;
}

u64 sub_141B3C220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B3C220:;
    rcx = (u64)(*(u16*)(rbx + 0x4d8));
    r10 = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3C23F;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rax*8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    goto L_141B3C263;
    L_141B3C23F:;
    rax = (u64)(*(u16*)(rbx + 0x4d0));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3C257;
    rax = (u64)(u32)(*(u16*)(rax + r10*4));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    L_141B3C257:;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x38) = (u16)(0x3f800000ULL);
    L_141B3C263:;
    rcx = (u64)(*(u16*)(rbx + 0x4e0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3C280;
    rax = (u64)(r10);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rax*8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    goto L_141B3C28A;
    L_141B3C280:;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    L_141B3C28A:;
    rax = (u64)(*(u16*)(rbx + 0x4c0));
    r9 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rbx + 0x4b8));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(*(u16*)(rax + r10*4));
    rcx = (u64)(u32)(*(u16*)(rcx + r10*4));
    rax = F_141AA83C0_sub_141B3C220(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x4c8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B3C220;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3C730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + 0x40));
    xmm[2] = (u64)(*(u16*)(rcx + 0x44));
    *(u16*)(rcx + 0x34) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14277A7F8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x38) = (u16)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14277A7F8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x3c) = (u16)(0xc7c35000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x47c35000ULL);
    *(u16*)(rcx + 0x28) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x2c) = (u16)(xmm[2]);
    return rax;
    return rax;
}

u64 sub_141B3E920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (0xfULL)));
    zf = ((u8)((((u8)(rbx)) << (0xfULL))) == 0); sf = ((u8)((((u8)(rbx)) << (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x40) = (u16)(((*(u16*)(rcx + 0x40)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427B6984)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x34) = (u16)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14277A7F8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B3E93B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x28) = (u16)(xmm[2]);
    *(u16*)(rcx + 0x44) = (u16)(xmm[3]);
    *(u16*)(rcx + 0x38) = (u16)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14277A7F8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x2c) = (u16)(xmm[3]);
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141B3E973;
    rax = F_141B438B0_sub_141B3E93B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B40240_sub_141B3E93B(rcx, rdx, r8, r9);
    L_141B3E973:;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rax = F_141AB7FE0_sub_141B3E93B(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3EB27;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rcx = (u64)(rbx + 0x268);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x100ULL);
    *(u16*)(rbx + 0x250) = (u16)(rdi);
    *(u16*)(rbx + 0x258) = (u16)(rdi);
    *(u16*)(rbx + 0x240) = (u16)(rdi);
    *(u16*)(rbx + 0x248) = (u16)(rdi);
    *(u16*)(rbx + 0x260) = (u16)(rdi);
    rax = F_1404FF610_sub_141B3E93B(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0x18));
    r10 = (u64)(u32)(*(u16*)(rbx + 0x50));
    r11 = (u64)(u32)(*(u16*)(rbx + 0x4c));
    r8 = (u64)(*(u16*)(r9 + 0x418));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3EA3B;
    { u16 _a = (u16)(*(u16*)(r9 + 0x420)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B3EA3B;
    rax = (u64)(*(u16*)(r9 + 0x428));
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B3EA3B;
    rcx = (u64)(r8 + rdx);
    L_141B3EA00:;
    rax = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x4d41484fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B3EA17;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B3EA00;
    L_141B3EA17:;
    *(u16*)(rbx + 0x250) = (u16)(rcx);
    r8 = (u64)(u32)((u32)(r10));
    rcx = (u64)(r9);
    rdx = (u64)(u32)((u32)(r11));
    rax = F_141B6C1B0_sub_141B3E93B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x248) = (u16)(rax);
    rax = F_141B3E520_sub_141B3E93B(rcx, rdx, r8, r9);
    L_141B3EA3B:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x248)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B3EB22;
    { u16 _a = (u16)(*(u16*)(rbx + 0x260)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B3EB22;
    rax = F_141B063B0_sub_141B3E93B(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x120) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rax + 0x60) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x4c) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x38) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x24) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x58) = (u16)(rdi);
    *(u16*)(rax + 0x54) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x44) = (u16)(rdi);
    *(u16*)(rax + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    *(u16*)(rax + 0x2c) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rbx + 0x120));
    *(u16*)(rax + 0x68) = (u16)(0x121ULL);
    rax = (u64)(*(u16*)(rbx + 0x120));
    *(u16*)(rax + 0x64) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rbx + 0x120));
    *(u16*)(rax + 0x84) = (u16)(0xd8cULL);
    rax = (u64)(*(u16*)(rbx + 0x120));
    *(u16*)(rax + 0x80) = (u16)(0xc00ULL);
    rax = (u64)(*(u16*)(rbx + 0x120));
    rcx = (u64)(u32)(*(u16*)(rax + 0x84));
    rax = F_141B07A90_sub_141B3E93B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x120));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rcx + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x120));
    rcx = (u64)(u32)(*(u16*)(rax + 0x80));
    rax = F_141B07A90_sub_141B3E93B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x120));
    *(u16*)(rcx + 0x70) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = F_141B40640_sub_141B3E93B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B40340_sub_141B3E93B(rcx, rdx, r8, r9);
    L_141B3EB22:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141B3EB27:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B3FD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rax + 0x9c) = (u16)(xmm[0]);
    r11 = (u64)(rsp + 0x70);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
