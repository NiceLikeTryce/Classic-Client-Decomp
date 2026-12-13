#include "wow/types.h"

namespace wow {

extern void T_sub_141B4BF20();
void sub_141B4BF20() { T_sub_141B4BF20(); }
extern void T_sub_141B4BF30(void*, u32);
void sub_141B4BF30(void* a) { T_sub_141B4BF30(a, 4); }
extern void T_sub_141B4DE00();
void sub_141B4DE00() { T_sub_141B4DE00(); }
extern void T_sub_141B64160();
void sub_141B64160() { T_sub_141B64160(); }
extern void T_sub_141B64170();
void sub_141B64170() { T_sub_141B64170(); }
extern void T_sub_141B641A0();
void sub_141B641A0() { T_sub_141B641A0(); }
extern void T_sub_141B641B0();
void sub_141B641B0() { T_sub_141B641B0(); }
extern void T_sub_141B641C0();
void sub_141B641C0() { T_sub_141B641C0(); }
extern void T_sub_141B641D0();
void sub_141B641D0() { T_sub_141B641D0(); }
extern void T_sub_141B70990();
void sub_141B70990() { T_sub_141B70990(); }

extern void T_sub_141B689C0();
void sub_141B689C0() { T_sub_141B689C0(); }

extern void T_sub_141B4C5E0(void*, u32, void*);
void sub_141B4C5E0(u8* a, u8* b) { T_sub_141B4C5E0(a + 0xe4, *reinterpret_cast<u32*>(a + 0x124), b + 0x9c); }

extern void T_sub_141B64180(void*, void*, void*);
void sub_141B64180(u8* a) { T_sub_141B64180(*reinterpret_cast<void**>(a + 8), *reinterpret_cast<u8**>(a) + 0x20, a + 0x10); }

extern void A_sub_141B76730(void*); extern void B_sub_141B76730(void*);
void sub_141B76730(u8* p) { A_sub_141B76730(p); B_sub_141B76730(p + 0x2c8); }

extern u8 g_sub_141B72670; extern void T_sub_141B72670(void*, void*, i32, u32);
void sub_141B72670(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141B72670(o, &g_sub_141B72670, -2, 0); }

extern u8 g_sub_141170990; extern void T_sub_141170990(void*, void*, i32, u32);
void sub_141170990(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141170990(o, &g_sub_141170990, -2, 0); }
extern u8 g_sub_1413F91F0; extern void T_sub_1413F91F0(void*, void*, i32, u32);
void sub_1413F91F0(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1413F91F0(o, &g_sub_1413F91F0, -2, 0); }
extern u8 g_sub_141433770; extern void T_sub_141433770(void*, void*, i32, u32);
void sub_141433770(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141433770(o, &g_sub_141433770, -2, 0); }
extern u8 g_sub_141644E50; extern void T_sub_141644E50(void*, void*, i32, u32);
void sub_141644E50(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141644E50(o, &g_sub_141644E50, -2, 0); }
extern u8 g_sub_141B614B0; extern void T_sub_141B614B0(void*, void*, i32, u32);
void sub_141B614B0(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141B614B0(o, &g_sub_141B614B0, -2, 0); }
extern u8 g_sub_14250DC50; extern void T_sub_14250DC50(void*, void*, i32, u32);
void sub_14250DC50(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_14250DC50(o, &g_sub_14250DC50, -2, 0); }
extern u8 g_sub_1425111C0; extern void T_sub_1425111C0(void*, void*, i32, u32);
void sub_1425111C0(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1425111C0(o, &g_sub_1425111C0, -2, 0); }

extern void* g_sub_141B5CDD0;
void* sub_141B5CDD0(u32 a, u32 b, u32* c, u32* d) { *c = (a != 0); *d = b * 2 + 1; return g_sub_141B5CDD0; }

extern void T_sub_141B79240(void*, u32, void*);
void sub_141B79240(u8* p, void* b) { T_sub_141B79240(p + 0x628, 1, b); }

extern void T_sub_141B671B0(void*);
void sub_141B671B0(u8* p) { if ((p[0x10264] & 0x40) && *reinterpret_cast<u32*>(p + 0x10268) > 0) T_sub_141B671B0(*reinterpret_cast<void**>(p + 0x10510)); }

extern void* A_sub_141B64AF0(void*); extern void B_sub_141B64AF0(void*, void*); extern void C_sub_141B64AF0(void*); extern void D_sub_141B64AF0(void*); extern void E_sub_141B64AF0(void*); extern void T_sub_141B64AF0(void*);
void sub_141B64AF0(u8* p) { void* r = A_sub_141B64AF0(p + 0x20); B_sub_141B64AF0(p, r); C_sub_141B64AF0(p); D_sub_141B64AF0(p); E_sub_141B64AF0(p); T_sub_141B64AF0(p); }

extern void T_sub_141B44420(u8*); void sub_141B44420(u8* p) { if (!(p[0xc8] & 2)) T_sub_141B44420(p); }

extern void A_sub_141B44430(u8*, void*, u8); void sub_141B44430(u8* p, u8* q) { A_sub_141B44430(q, *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x108) + 8), 5); void (*const* vt)(u8*, void*, u8) = *reinterpret_cast<void (*const**)(u8*, void*, u8)>(q); vt[0x130/8](q, *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x100) + 8), 1); }

extern void A_sub_141B5F080(u8*); extern u8 g_sub_141B5F080; u8* sub_141B5F080(u8* p) { A_sub_141B5F080(p); *reinterpret_cast<void**>(p) = &g_sub_141B5F080; *reinterpret_cast<u32*>(p + 0x270) = 0; *reinterpret_cast<u64*>(p + 0x278) = 0; *reinterpret_cast<u32*>(p + 0x280) = 0; *reinterpret_cast<u32*>(p + 0x288) = 0; *reinterpret_cast<u32*>(p + 0x290) = 0; *reinterpret_cast<u64*>(p + 0x298) = 0; *reinterpret_cast<u32*>(p + 0x2a0) = 0; *reinterpret_cast<u32*>(p + 0x2a8) = 0; *reinterpret_cast<u32*>(p + 0x2b0) = 0; *reinterpret_cast<u64*>(p + 0x2b8) = 0; *reinterpret_cast<u32*>(p + 0x2c0) = 0; *reinterpret_cast<u32*>(p + 0x2c8) = 0; return p; }

extern u8 g_sub_141B5F0F0; extern void A_sub_141B5F0F0(u8*); extern void T_sub_141B5F0F0(u8*); void sub_141B5F0F0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_141B5F0F0; A_sub_141B5F0F0(p + 0x270); T_sub_141B5F0F0(p); }


extern void T_sub_141B689A0(u8*, void*); void sub_141B689A0(u64, u8* a, u8* b) { if (*reinterpret_cast<u32*>(a + 0x28)) { void* q = *reinterpret_cast<void**>(b + 0x188); if (q) T_sub_141B689A0(a, q); } }


extern void A_sub_141B7F080(u8*); extern void T_sub_141B7F080(u8*); void sub_141B7F080(u8* p) { A_sub_141B7F080(p); T_sub_141B7F080(p + 0x548); }






void sub_141B67090(u8* p) { u8* a = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p) + 0xd8); if (a) { *reinterpret_cast<u32*>(a + 0xd8) = 0xff00ff00u; *reinterpret_cast<u32*>(a + 0xdc) = *reinterpret_cast<u32*>(p + 0x10270); } u8* b = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p) + 0xe0); if (b) { *reinterpret_cast<u32*>(b + 0xd8) = 0xff00ff00u; *reinterpret_cast<u32*>(b + 0xdc) = *reinterpret_cast<u32*>(p + 0x10270); } }

u8 sub_141B7F050(u8* p) { u64 d = *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x20) + 0x1f8); if (!(d & 1) && d) return 1; return *reinterpret_cast<u64*>(p + 0x280) || *reinterpret_cast<u64*>(p + 0x288); }

void sub_141B6D8E0(u8* p) { for (u64 i = 0; i < 3; ++i, p += 0x20) *reinterpret_cast<u32*>(p) = 0; }

void F1_sub_141B4E9E0(u8*, u32, u8*);
void sub_141B4E9E0(u8* c, u64* d) {
    u64 r8 = d[1] ^ (d[1] >> 0x21);
    r8 *= 0xff51afd7ed558ccdULL;
    u64 r9 = (r8 ^ (r8 >> 0x21)) * 0xc4ceb9fe1a85ec53ULL;
    F1_sub_141B4E9E0(c + 0x28, (u32)(r9 ^ (r9 >> 0x21)), (u8*)d);
}

void F1_sub_141B704E0(u8*);
void sub_141B704E0(u8* c) { F1_sub_141B704E0(c + 0x78); }

void F1_sub_141B6D900(u8*, u32);
void sub_141B6D900(u8* c) { F1_sub_141B6D900(c, 0); }

void F1_sub_141B6D990(u8*, u32);
void sub_141B6D990(u8* c) { F1_sub_141B6D990(c, 0); }

u64 F_1405B74A0_sub_141B43892(u64, u64, u64, u64);
u64 F_1414C36C0_sub_141B44520(u64, u64, u64, u64);
u64 F_141180FB0_sub_141B45B60(u64, u64, u64, u64);
u64 F_141B07C40_sub_141B46946(u64, u64, u64, u64);
u64 F_141B30D00_sub_141B46B60(u64, u64, u64, u64);
u64 F_141B2FF10_sub_141B46B80(u64, u64, u64, u64);
u64 F_141B31D20_sub_141B46B80(u64, u64, u64, u64);
u64 F_141B0E090_sub_141B477BC(u64, u64, u64, u64);
u64 F_140888650_sub_141B47D10(u64, u64, u64, u64);
extern u8 g_rip_141B49940;
extern u8 g_rip_143246490;
u64 F_1408A92D0_sub_141B48960(u64, u64, u64, u64);
u64 F_1414C5690_sub_141B499E0(u64, u64, u64, u64);
u64 F_141A90860_sub_141B499E0(u64, u64, u64, u64);
u64 F_141AF9400_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B46540_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B47100_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B473F0_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B6C450_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B6C7E0_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B6CA10_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B6CA70_sub_141B499E0(u64, u64, u64, u64);
u64 F_141B6D040_sub_141B499E0(u64, u64, u64, u64);
extern u8 g_rip_143250F98;
extern u8 g_rip_143251130;
extern u8 g_rip_142832700;
u64 F_141B4E050_sub_141B4E210(u64, u64, u64, u64);
u64 F_141B076B0_sub_141B4E86D(u64, u64, u64, u64);
extern u8 g_rip_142C3E4F0;
u64 F_14020AD90_sub_141B4EEC0(u64, u64, u64, u64);
u64 F_140996090_sub_141B4EEC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B4EED1(u64, u64, u64, u64);
u64 F_140996090_sub_141B4EED1(u64, u64, u64, u64);
u64 F_1414F0860_sub_141B5CDC0(u64, u64, u64, u64);
extern u8 g_rip_142BABA5D;
u64 F_1414FAD00_sub_141B5E10B(u64, u64, u64, u64);
u64 F_141B60380_sub_141B60526(u64, u64, u64, u64);
u64 F_1414BBBF0_sub_141B61720(u64, u64, u64, u64);
u64 F_1414BC550_sub_141B61720(u64, u64, u64, u64);
u64 F_141B5F0F0_sub_141B61720(u64, u64, u64, u64);
u64 F_141B61630_sub_141B61720(u64, u64, u64, u64);
u64 F_141B72870_sub_141B61720(u64, u64, u64, u64);
u64 F_141B766C0_sub_141B61720(u64, u64, u64, u64);
u64 F_141B78B60_sub_141B61720(u64, u64, u64, u64);
u64 F_141B82650_sub_141B61720(u64, u64, u64, u64);
u64 F_141B82900_sub_141B61720(u64, u64, u64, u64);
u64 F_141B6DCC0_sub_141B62006(u64, u64, u64, u64);
u64 F_141B62AF0_sub_141B629D0(u64, u64, u64, u64);
u64 F_141B62EE0_sub_141B629D0(u64, u64, u64, u64);
u64 F_141B63090_sub_141B629D0(u64, u64, u64, u64);
u64 F_141B64EF0_sub_141B629D0(u64, u64, u64, u64);
u64 F_141B704F0_sub_141B629D0(u64, u64, u64, u64);
u64 F_1414BC550_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B5F1B0_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B62550_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B639F0_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B65260_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B653F0_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B654B0_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B82960_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B82CC0_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B83740_sub_141B632FD(u64, u64, u64, u64);
u64 F_141B73880_sub_141B633C0(u64, u64, u64, u64);
u64 F_141B5F450_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B62550_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B639F0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B641F0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B644C0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B64EF0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B65260_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B653F0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B654B0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B704F0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B76D40_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B7F930_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B82CC0_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B83740_sub_141B633E5(u64, u64, u64, u64);
u64 F_141B65140_sub_141B63490(u64, u64, u64, u64);
u64 F_141B64E50_sub_141B659C0(u64, u64, u64, u64);
u64 F_1414BC2D0_sub_141B65E24(u64, u64, u64, u64);
u64 F_1414BC550_sub_141B65E24(u64, u64, u64, u64);
u64 F_141B62130_sub_141B65E24(u64, u64, u64, u64);
u64 F_141B62350_sub_141B65E24(u64, u64, u64, u64);
u64 F_141B62550_sub_141B65E24(u64, u64, u64, u64);
u64 F_141B639F0_sub_141B65E24(u64, u64, u64, u64);
u64 F_141B808A0_sub_141B65E24(u64, u64, u64, u64);
u64 F_141B708E0_sub_141B66880(u64, u64, u64, u64);
u64 F_140209E60_sub_141B693E0(u64, u64, u64, u64);
u64 F_141B04840_sub_141B693E0(u64, u64, u64, u64);
u64 F_140899FE0_sub_141B69EF0(u64, u64, u64, u64);
u64 F_1627B223D_sub_141B69EF0(u64, u64, u64, u64);
u64 F_141B07C40_sub_141B6CA70(u64, u64, u64, u64);
u64 F_141B2BA20_sub_141B6CA70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141B6CE70(u64, u64, u64, u64);
u64 F_141B6CFDB_sub_141B6CE70(u64, u64, u64, u64);
u64 F_141B6D3F0_sub_141B6D4C0(u64, u64, u64, u64);
u64 F_141B6D3F0_sub_141B6D54D(u64, u64, u64, u64);
u64 F_189B6D9D1_sub_141B6D9C1(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141B6ECF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B70760(u64, u64, u64, u64);
extern u8 g_rip_1428329E8;
u64 F_141B6E7A0_sub_141B72430(u64, u64, u64, u64);
u64 F_142512FB0_sub_141B76080(u64, u64, u64, u64);
u64 F_141B6EC50_sub_141B797F0(u64, u64, u64, u64);
u64 F_141B79B70_sub_141B7A795(u64, u64, u64, u64);
u64 F_141AA4F00_sub_141B7BC20(u64, u64, u64, u64);
u64 F_141AA5190_sub_141B7BC20(u64, u64, u64, u64);
u64 F_141B2F630_sub_141B7BC20(u64, u64, u64, u64);
u64 F_141B30CA0_sub_141B7BC20(u64, u64, u64, u64);
u64 F_141B33490_sub_141B7BC20(u64, u64, u64, u64);
u64 F_141B6FD60_sub_141B7BC20(u64, u64, u64, u64);

u64 sub_141B43290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x258)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_141B43892(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    *(u16*)(rsi + 0xe0) = (u16)(rax);
    rax = F_1405B74A0_sub_141B43892(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B44520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0xe0));
    rbx = (u64)(rdx);
    rax = F_1414C36C0_sub_141B44520(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbx));
    r9 = (u64)(rax);
    r8 = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141B44C35(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(rbp));
    r15 = (u64)(rdi);
    *(u16*)(rsp + 0x60) = (u16)(1ULL);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B45B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + 0xe));
    rdx = (u64)(u32)(*(u16*)(rdx + 2));
    rax = F_141180FB0_sub_141B45B60(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    rax = (u64)(rsp + 0x48);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    return rax;
}

u64 sub_141B45CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141B4626A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u32)(rbx));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141B46851(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u8)(rcx));
    r11 = (u64)(rdx + 0xc);
    rdi = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_141B46946(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 5) = (u16)(((*(u16*)(rax + 5)) - (0ULL)));
    zf = ((u16)(*(u16*)(rax + 5)) == (u16)(0ULL)); cf = ((u16)(*(u16*)(rax + 5)) < (u16)(0ULL)); sf = ((u16)(((*(u16*)(rax + 5)) - (0ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rcx + 0x57083) = (u8)(((*(u8*)(rcx + 0x57083)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x57083)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x57083)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + rcx + 0x45));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_141B07C40_sub_141B46946(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B469B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_141B46B42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_141B46B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B30D00_sub_141B46B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B46B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141B46B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x5c0));
    rbp = (u64)(u32)((u8)(r8));
    rax = (u64)(*(u16*)(rcx + 0x5c8));
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141B46BB6;
    L_141B46BA1:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141B2FF10_sub_141B46B80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B46BCD;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B46BA1;
    L_141B46BB6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B46BB8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B46BCD:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)((u8)(rbp));
    rax = F_141B31D20_sub_141B46B80(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141B46BB8;
    return rax;
}

u64 sub_141B477BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r13);
    rax = F_141B0E090_sub_141B477BC(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r13 + 0x78);
    r15 = (u64)(u32)(4ULL);
    rdi = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rdi + 0x98));
    return rax;
}

u64 sub_141B47D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140888650_sub_141B47D10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B47D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x18));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B47E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x38c) = (u16)(0xffffULL);
    *(u16*)(rcx + 0x390) = (u16)(r8);
    r11 = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    *(u16*)(rcx + 0x388) = (u16)(0xffffULL);
    rbx = (u64)(rcx);
    rax = (u64)(r11);
    rdx = (u64)(rsi + 0x10);
    rax = (u64)(((rax) << (9ULL)));
    zf = ((u64)(((rax) << (9ULL))) == 0); sf = ((u64)(((rax) << (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(2ULL);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B48960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_141B49940));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rdx = (u64)(u32)(r9 + 1);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_1408A92D0_sub_141B48960(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3d8) = (u16)(rax);
    rdi = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(&g_rip_143246490)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141B499E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141B473F0_sub_141B499E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B6C7E0_sub_141B499E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x418);
    rax = F_141B6CA70_sub_141B499E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4d0);
    rax = F_141B6C450_sub_141B499E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4f8);
    rax = F_141B6D040_sub_141B499E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x568);
    rax = F_141B46540_sub_141B499E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B6CA10_sub_141B499E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B49A50;
    rdx = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B49A50;
    rdx = (u64)(*(u16*)(rdx + 0x48));
    rcx = (u64)(rbx + 0x5a8);
    rax = F_141B47100_sub_141B499E0(rcx, rdx, r8, r9);
    L_141B49A50:;
    rcx = (u64)(rbx + 0x5d8);
    rax = F_141AF9400_sub_141B499E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B49A7A;
    *(u16*)(rax + 0xc) = (u16)((*(u16*)(rax + 0xc)) - 1); zf = ((u16)(*(u16*)(rax + 0xc)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_141A90860_sub_141B499E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(0ULL);
    L_141B49A7A:;
    *(u8*)(rbx + 0x84) = (u8)(((*(u8*)(rbx + 0x84)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x84)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x84)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x70));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1414C5690_sub_141B499E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B49D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u8*)(rsp + 0x10) = (u8)((u8)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1f);
    rsp = (u64)(((rsp) - (0xe8ULL)));
    zf = ((u64)(rsp) == (u64)(0xe8ULL)); cf = ((u64)(rsp) < (u64)(0xe8ULL)); sf = ((u64)(((rsp) - (0xe8ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)((u32)(r8));
    rsi = (u64)((u64)(&g_rip_143250F98));
    r14 = (u64)(u32)((u8)(rdx));
    r12 = (u64)((u64)(&g_rip_143251130));
    return rax;
}

u64 sub_141B4D6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141B4D6EE;
    *(u8*)(r15 + 0xd5) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u8)(rcx));
    L_141B4D6EE:;
    rcx = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)((u32)(r14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbx + 0x134)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u16*)(r15 + 0xb8));
    return rax;
}

u64 sub_141B4DE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(0xddddddddULL);
    rdi = (u64)(rcx + 0x38);
    r14 = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_142832700));
    *(u16*)(rdi + 8) = (u16)(r15);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rbx = (u64)(rdi);
    *(u16*)(rcx + 0x50) = (u16)((u32)(r15));
    rbx = (u64)(((rbx) | (1ULL)));
    zf = ((u64)(((rbx) | (1ULL))) == 0); sf = ((u64)(((rbx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x40) = (u16)(rbx);
    rbp = (u64)(rdx);
    *(u16*)(rcx + 0x58) = (u16)(r15);
    return rax;
}

u64 sub_141B4E210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4E22C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E22C;
    rax = (u64)(u32)(rdi + 0x80);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4E233;
    L_141B4E22C:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4E233:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdi + 0x80));
    rax = (u64)(*(u16*)(rdi + 0x88));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdi + 0x80) = (u16)(rbp);
    *(u16*)(rdi + 0x88) = (u16)(rbp);
    rcx = (u64)(rdi + 0x28);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B4E050_sub_141B4E210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B4E86D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    *(u16*)(r14 + 0x10) = (u16)((*(u16*)(r14 + 0x10)) - 1); zf = ((u16)(*(u16*)(r14 + 0x10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B076B0_sub_141B4E86D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B4EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4EB49;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EB49;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4EB50;
    L_141B4EB49:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4EB50:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    return rax;
}

u64 sub_141B4EEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rdx + 0x60));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EF10;
    rdx = (u64)(*(u16*)(rdx + 0x68));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4EEF2;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EEF2;
    rax = (u64)(u32)(rbx + 0x60);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4EEF9;
    L_141B4EEF2:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4EEF9:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x60) = (u16)(r10);
    *(u16*)(rbx + 0x68) = (u16)(r10);
    L_141B4EF10:;
    r9 = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EF55;
    r8 = (u64)(*(u16*)(rbx + 0x58));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4EF37;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EF37;
    rax = (u64)(u32)(rbx + 0x50);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4EF3E;
    L_141B4EF37:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4EF3E:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)(r10);
    *(u16*)(rbx + 0x58) = (u16)(r10);
    L_141B4EF55:;
    rcx = (u64)(rbx);
    rax = F_140996090_sub_141B4EEC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3E4F0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141B4EEC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B4EED1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EF10;
    rdx = (u64)(*(u16*)(rdx + 0x68));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4EEF2;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EEF2;
    rax = (u64)(u32)(rbx + 0x60);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4EEF9;
    L_141B4EEF2:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4EEF9:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x60) = (u16)(r10);
    *(u16*)(rbx + 0x68) = (u16)(r10);
    L_141B4EF10:;
    r9 = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EF55;
    r8 = (u64)(*(u16*)(rbx + 0x58));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4EF37;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4EF37;
    rax = (u64)(u32)(rbx + 0x50);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4EF3E;
    L_141B4EF37:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4EF3E:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)(r10);
    *(u16*)(rbx + 0x58) = (u16)(r10);
    L_141B4EF55:;
    rcx = (u64)(rbx);
    rax = F_140996090_sub_141B4EED1(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3E4F0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141B4EED1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B4F284(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4F2A1;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F2A1;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4F2A8;
    L_141B4F2A1:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4F2A8:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_141B50A3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141B50A41;
    *(u16*)(rbp + 2) = (u16)((*(u16*)(rbp + 2)) + 1); zf = ((u16)(*(u16*)(rbp + 2)) == 0);
    L_141B50A41:;
    r15 = (u64)(((r15) + (0x18ULL)));
    zf = ((u64)(((r15) + (0x18ULL))) == 0); sf = ((u64)(((r15) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (4ULL)));
    zf = ((u64)(((r12) + (4ULL))) == 0); sf = ((u64)(((r12) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B51F91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0xa8));
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)((u32)(r15));
    return rax;
}

u64 sub_141B5649D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141B5CDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1414F0860_sub_141B5CDC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B5E10B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1414FAD00_sub_141B5E10B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BABA5D));
    r9 = (u64)(u32)(*(u16*)(r14 + 8));
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    r10 = (u64)(*(u16*)(rcx));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_141B5E904(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_141B60526(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(r15);
    rdi = (u64)(rax);
    rax = F_141B60380_sub_141B60526(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B60380_sub_141B60526(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B60F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B60F60:;
    *(u16*)(rax) = (u16)((u32)(r8));
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)((u32)(r8));
    rax = (u64)(rax + 0x20);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B60F60;
    *(u16*)(rcx + 0x180) = (u16)((u32)(r8));
    rax = (u64)(rcx);
    return rax;
}

u64 sub_141B61720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1414BBBF0_sub_141B61720(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10508) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10510));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B61767;
    { u8 _r = (u8)(*(u8*)(rsi + 0x10264)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx);
    if (zf) goto L_141B61758;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10268)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B61758;
    rax = F_1414BC550_sub_141B61720(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10510));
    L_141B61758:;
    rcx = (u64)(rax);
    rax = F_1414BBBF0_sub_141B61720(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10510) = (u16)(rbx);
    L_141B61767:;
    rcx = (u64)(rsi + 0x102f0);
    rax = F_141B61630_sub_141B61720(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xff58);
    rax = F_141B82650_sub_141B61720(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xfcc8);
    rax = F_141B82900_sub_141B61720(rcx, rdx, r8, r9);
    rbx = (u64)(rsi + 0xf9f8);
    rcx = (u64)(rbx);
    rax = F_141B5F0F0_sub_141B61720(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x20ULL);
    L_141B617A0:;
    rbx = (u64)(((rbx) - (0x738ULL)));
    zf = ((u64)(rbx) == (u64)(0x738ULL)); cf = ((u64)(rbx) < (u64)(0x738ULL)); sf = ((u64)(((rbx) - (0x738ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_141B78B60_sub_141B61720(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B617A0;
    rbx = (u64)(u32)(rdi + 2);
    rdi = (u64)(rsi + 0x12f8);
    L_141B617C0:;
    rdi = (u64)(((rdi) - (0x368ULL)));
    zf = ((u64)(rdi) == (u64)(0x368ULL)); cf = ((u64)(rdi) < (u64)(0x368ULL)); sf = ((u64)(((rdi) - (0x368ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_141B766C0_sub_141B61720(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B617C0;
    rcx = (u64)(rsi + 0x758);
    rax = F_141B72870_sub_141B61720(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x20);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B78B60_sub_141B61720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B62006(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B6DCC0_sub_141B62006(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B62530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B62750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x102148f) = (u8)(((*(u8*)(rcx + 0x102148f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x102148f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x102148f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x4828244c) = (u8)(((*(u8*)(rcx + 0x4828244c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x4828244c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x4828244c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10218) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x10220) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B629D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x101c88b) = (u16)(((*(u16*)(rax + 0x101c88b)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + 0x101c88b)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x101c88b)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x74f68548) = (u8)(((*(u8*)(rax + 0x74f68548)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x74f68548)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x74f68548)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x104e) = (u16)(((*(u16*)(rcx + 0x104e)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 0x104e)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x104e)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141B629F2;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B629F2;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (0x10000ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (0x10000ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (0x10000ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141B629F2:;
    *(u8*)(rbx + 0x101c8) = (u8)(((*(u8*)(rbx + 0x101c8)) | (0x40ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x101c8)) | (0x40ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x101c8)) | (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141B62AF0_sub_141B629D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B62EE0_sub_141B629D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B63090_sub_141B629D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_141B704F0_sub_141B629D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141B64EF0_sub_141B629D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x758);
    rax = F_141B704F0_sub_141B629D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141B64EF0_sub_141B629D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B62ADB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x17) = (u8)(((*(u8*)(rdi - 0x17)) ^ ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x17)) ^ ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x17)) ^ ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B632FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6330F;
    rcx = (u64)(rdi + 0xfcc8);
    rax = F_141B82CC0_sub_141B632FD(rcx, rdx, r8, r9);
    L_141B6330F:;
    rcx = (u64)(rdi + 0xfcc8);
    rax = F_141B82960_sub_141B632FD(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0xb0));
    if (zf) goto L_141B633A3;
    rcx = (u64)(*(u16*)(rdi + 0x10508));
    rax = F_1414BC550_sub_141B632FD(rcx, rdx, r8, r9);
    goto L_141B633A3;
    rax = F_141B62550_sub_141B632FD(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141B654B0_sub_141B632FD(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141B653F0_sub_141B632FD(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141B65260_sub_141B632FD(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x10265));
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B63370;
    rcx = (u64)(rdi + 0xf9f8);
    rax = F_141B5F1B0_sub_141B632FD(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x10265));
    L_141B63370:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B63387;
    rcx = (u64)(rdi + 0xfcc8);
    rax = F_141B83740_sub_141B632FD(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x10265));
    L_141B63387:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B63397;
    rcx = (u64)(rdi + 0xfcc8);
    rax = F_141B82CC0_sub_141B632FD(rcx, rdx, r8, r9);
    L_141B63397:;
    rcx = (u64)(rdi + 0xfcc8);
    rax = F_141B82960_sub_141B632FD(rcx, rdx, r8, r9);
    L_141B633A3:;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B639F0_sub_141B632FD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B633C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x758ULL)));
    zf = ((u64)(((rcx) + (0x758ULL))) == 0); sf = ((u64)(((rcx) + (0x758ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141B73880_sub_141B633C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xf90);
    return rax;
}

u64 sub_141B633E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141B76D40_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_141B7F930_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B62550_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B639F0_sub_141B633E5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x10265));
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B63421;
    rcx = (u64)(rbx + 0xf9f8);
    rax = F_141B5F450_sub_141B633E5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x10265));
    L_141B63421:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B63438;
    rcx = (u64)(rbx + 0xfcc8);
    rax = F_141B83740_sub_141B633E5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x10265));
    L_141B63438:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B63448;
    rcx = (u64)(rbx + 0xfcc8);
    rax = F_141B82CC0_sub_141B633E5(rcx, rdx, r8, r9);
    L_141B63448:;
    rcx = (u64)(rbx);
    rax = F_141B65260_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B654B0_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B653F0_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_141B704F0_sub_141B633E5(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141B64EF0_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B641F0_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B644C0_sub_141B633E5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141B63490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B65140_sub_141B63490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B634B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B64210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x1b68))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x1b68)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x1b68)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x22a0))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x22a0)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x22a0)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x29d8))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x29d8)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x29d8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3110))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3110)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3110)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3848))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3848)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3848)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3f80))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3f80)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x3f80)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x46b8))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x46b8)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x46b8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x4df0))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x4df0)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x4df0)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x5528))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x5528)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x5528)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x5c60))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x5c60)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x5c60)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x6398))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x6398)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x6398)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x6ad0))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x6ad0)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x6ad0)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x7208))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x7208)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x7208)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x7940))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x7940)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x7940)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x8078))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x8078)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x8078)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B642A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xc170ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xc8a8))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xc8a8)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xc8a8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xcfe0))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xcfe0)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xcfe0)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xd718))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xd718)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xd718)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xde50))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xde50)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xde50)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xe588))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xe588)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xe588)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B64EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x101c8) = (u8)(((*(u8*)(rcx + 0x101c8)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x101c8)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x101c8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rcx + 0x101c8))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rcx + 0x101c8)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rcx + 0x101c8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x101c8) = (u8)((u8)(rax));
    r8 = (u64)(u32)(*(u8*)(rdx));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (4ULL)));
    zf = ((u8)((((u8)(r8)) & (4ULL))) == 0); sf = ((u8)((((u8)(r8)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x101c8) = (u8)((u8)(r8));
    rax = (u64)(u32)(*(u8*)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x101c8) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_141B659C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B64E50_sub_141B659C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B65E24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xc74003a) = (u8)(((*(u8*)(rbx + 0xc74003a)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0xc74003a)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xc74003a)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x12f8ULL)));
    zf = ((u64)(((rcx) + (0x12f8ULL))) == 0); sf = ((u64)(((rcx) + (0x12f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141B808A0_sub_141B65E24(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10268)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B65E85;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10264)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B65E8D;
    rcx = (u64)(rbx);
    rax = F_141B62130_sub_141B65E24(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B65E8D;
    rcx = (u64)(*(u16*)(rbx + 0x10508));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_1414BC2D0_sub_141B65E24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B62350_sub_141B65E24(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10508));
    rax = F_1414BC550_sub_141B65E24(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B639F0_sub_141B65E24(rcx, rdx, r8, r9);
    L_141B65E85:;
    rcx = (u64)(rbx);
    rax = F_141B62550_sub_141B65E24(rcx, rdx, r8, r9);
    L_141B65E8D:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B639F0_sub_141B65E24(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B66880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x10264));
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B668AF;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B668AF;
    rbx = (u64)(rcx + 0x101c8);
    goto L_141B668C2;
    L_141B668AF:;
    rbx = (u64)(rcx + 0x101c8);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_141B708E0_sub_141B66880(rcx, rdx, r8, r9);
    L_141B668C2:;
    rcx = (u64)(rsi + 0x758);
    rdx = (u64)(rbx);
    rax = F_141B708E0_sub_141B66880(rcx, rdx, r8, r9);
    rdi = (u64)(rsi + 0xc28);
    rbp = (u64)(u32)(2ULL);
    L_141B668E0:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141B708E0_sub_141B66880(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x368ULL)));
    zf = ((u64)(((rdi) + (0x368ULL))) == 0); sf = ((u64)(((rdi) + (0x368ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B668E0;
    rdi = (u64)(rsi + 0x12f8);
    rbp = (u64)(u32)(0x20ULL);
    L_141B66904:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141B708E0_sub_141B66880(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x738ULL)));
    zf = ((u64)(((rdi) + (0x738ULL))) == 0); sf = ((u64)(((rdi) + (0x738ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B66904;
    rcx = (u64)(rsi + 0xf9f8);
    rdx = (u64)(rbx);
    rax = F_141B708E0_sub_141B66880(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xfcc8);
    rdx = (u64)(rbx);
    rax = F_141B708E0_sub_141B66880(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xff58);
    rdx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B708E0_sub_141B66880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B67080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B670E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rbp = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x758);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(rbp + 0xc28);
    rsi = (u64)(u32)(2ULL);
    rdi = (u64)(rbx);
    L_141B67120:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x368ULL)));
    zf = ((u64)(((rdi) + (0x368ULL))) == 0); sf = ((u64)(((rdi) + (0x368ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 0x368);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B67120;
    rbx = (u64)(rbp + 0x12f8);
    rsi = (u64)(u32)(0x20ULL);
    rdi = (u64)(rbx);
    L_141B67150:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x738ULL)));
    zf = ((u64)(((rdi) + (0x738ULL))) == 0); sf = ((u64)(((rdi) + (0x738ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 0x738);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B67150;
    rcx = (u64)(rbp + 0xf9f8);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xfcc8);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xff58);
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B67A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B693E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x18948da) = (u8)(((*(u8*)(rbx + 0x18948da)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x18948da)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x18948da)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_141B04840_sub_141B693E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B69400;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141B693E0(rcx, rdx, r8, r9);
    L_141B69400:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B69EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1627B223D_sub_141B69EF0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140899FE0_sub_141B69EF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B6BD75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xcc6b8eULL)));
    zf = ((u32)((((u32)(rax)) + (0xcc6b8eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xcc6b8eULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_141B6CA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6CB09;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6CAF0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    L_141B6CAB0:;
    r14 = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(*(u16*)(r14 + rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6CACD;
    *(u16*)(rcx + 0xc) = (u16)((*(u16*)(rcx + 0xc)) - 1); zf = ((u16)(*(u16*)(rcx + 0xc)) == 0);
    rax = F_141B2BA20_sub_141B6CA70(rcx, rdx, r8, r9);
    *(u16*)(r14 + rdi) = (u16)(rbp);
    L_141B6CACD:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B6CAB0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rbx + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141B6CAF0:;
    rdx = (u64)(u32)(rdx*8);
    r8 = (u64)(u32)(1ULL);
    rax = F_141B07C40_sub_141B6CA70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)(rbp);
    L_141B6CB09:;
    rcx = (u64)(*(u16*)(rbx + 0x88));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6CB65;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x70));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6CB4C;
    rcx = (u64)(rbp);
    L_141B6CB20:;
    r9 = (u64)(*(u16*)(rbx + 0x88));
    rax = (u64)(*(u16*)(r9 + rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6CB38;
    *(u16*)(rax + 0xc) = (u16)((*(u16*)(rax + 0xc)) - 1); zf = ((u16)(*(u16*)(rax + 0xc)) == 0);
    *(u16*)(r9 + rcx) = (u16)(rbp);
    L_141B6CB38:;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B6CB20;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x70));
    rcx = (u64)(*(u16*)(rbx + 0x88));
    L_141B6CB4C:;
    rdx = (u64)(u32)(rdx*8);
    r8 = (u64)(u32)(1ULL);
    rax = F_141B07C40_sub_141B6CA70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x88) = (u16)(rbp);
    L_141B6CB65:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6CB7B;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B07C40_sub_141B6CA70(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    L_141B6CB7B:;
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)((u32)(rbp));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B6CE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_141B6CE70(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi + 0x550))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi + 0x550))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi + 0x550))); sf = ((u64)(((rbx) - (*(u16*)(rdi + 0x550)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x558) = (u16)(rbx);
    return F_141B6CFDB_sub_141B6CE70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B6D4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x74) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(u32)(r9 + 1);
    rsi = (u64)(u32)((((u32)(rsi)) >> (1ULL)));
    zf = ((u32)((((u32)(rsi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_141B6D3F0_sub_141B6D4C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r15));
    r9 = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(r15 + 4));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x12));
    r8 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x74) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_141B6D3F0_sub_141B6D4C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r15 + 4));
    r9 = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B6D54D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x14));
    r8 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x74) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_141B6D3F0_sub_141B6D54D(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r15));
    rax = (u64)(rsp + 0x70);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x16));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141B6D9C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return F_189B6D9D1_sub_141B6D9C1(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdi + 0x60);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B6ECF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x148) = (u16)((u32)(rbx));
    *(u16*)(rcx + 0x140) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6ED27;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(rdi + 8);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_141B6ECF0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x140) = (u16)(rax);
    L_141B6ED27:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B70760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B70760(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rdx + rdx*2);
    rax = (u64)(rax + rcx*8);
    rcx = (u64)(u32)(rdx + 1);
    *(u16*)(rdi) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B71BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(r8);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141B72430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141B6E7A0_sub_141B72430(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428329E8));
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(rbx + 0x280);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B72460:;
    *(u16*)(rax - 0x10) = (u16)((u32)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)((u32)(r8));
    *(u16*)(rax + 8) = (u16)((u32)(r8));
    rax = (u64)(rax + 0x20);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B72460;
    *(u16*)(rbx + 0x2d0) = (u16)((u32)(r8));
    rax = (u64)(rbx + 0x2f0);
    *(u16*)(rbx + 0x2d8) = (u16)(r8);
    rcx = (u64)(u32)(2ULL);
    *(u16*)(rbx + 0x2e0) = (u16)((u32)(r8));
    *(u16*)(rbx + 0x2e8) = (u16)((u32)(r8));
    L_141B724A1:;
    *(u16*)(rax) = (u16)((u32)(r8));
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)((u32)(r8));
    rax = (u64)(rax + 0x20);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B724A1;
    *(u16*)(rbx + 0x330) = (u16)((u32)(r8));
    rax = (u64)(rbx + 0x368);
    *(u16*)(rbx + 0x338) = (u16)(r8);
    *(u16*)(rbx + 0x340) = (u16)((u32)(r8));
    *(u16*)(rbx + 0x348) = (u16)((u32)(r8));
    *(u16*)(rax - 0x10) = (u16)((u32)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)((u32)(r8));
    *(u16*)(rax + 8) = (u16)((u32)(r8));
    return rax;
}

u64 sub_141B74D17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rcx + 0x3b8))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx + 0x3b8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B75E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_141B75E64;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141B75E64:;
    *(u16*)(rbx + 0x484) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10280));
    *(u16*)(rbx + 0x488) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B76080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142512FB0_sub_141B76080(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B797F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x72c) = (u16)(((*(u16*)(rdi + 0x72c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x72c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x72c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1b0));
    *(u16*)(rdi + 0x730) = (u16)(((*(u16*)(rdi + 0x730)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x730)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x730)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B79817;
    r8 = (u64)(rbp + 0x64);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_141B6EC50_sub_141B797F0(rcx, rdx, r8, r9);
    L_141B79817:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    return rax;
}

u64 sub_141B7A795(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_141B79B70_sub_141B7A795(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi + 0x1d0);
    return rax;
}

u64 sub_141B7BC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r14 = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rbx = (u64)(r8);
    r15 = (u64)(rdx);
    rax = F_141AA5190_sub_141B7BC20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb4) = (u16)(((*(u16*)(rbx + 0xb4)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0xb4)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb4)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r14 + 0x188));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7BCD1;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B7BC62:;
    rax = (u64)(*(u16*)(r14 + 0xe8));
    rdx = (u64)(r15);
    rcx = (u64)(*(u16*)(rbp + 0x38));
    r8 = (u64)(u32)(*(u16*)(rdi + rax));
    rax = F_141AA4F00_sub_141B7BC20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7BCBD;
    r8 = (u64)(*(u16*)(rbp + 0x18));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(((r8) + (0x290ULL)));
    zf = ((u64)(((r8) + (0x290ULL))) == 0); sf = ((u64)(((r8) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141B2F630_sub_141B7BC20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_141B6FD60_sub_141B7BC20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7BCBD;
    rcx = (u64)(rbx);
    rax = F_141B30CA0_sub_141B7BC20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7BCBD;
    rcx = (u64)(rbx);
    rax = F_141B33490_sub_141B7BC20(rcx, rdx, r8, r9);
    L_141B7BCBD:;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B7BC62;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    L_141B7BCD1:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B7E043(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B7E720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x90ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x90ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x90ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_141A77740_sub_141B4370F(u64, u64, u64, u64);
u64 F_141A78190_sub_141B4370F(u64, u64, u64, u64);
extern u8 g_rip_142827F84;
extern u8 g_rip_1428325D8;
extern u8 g_rip_1428325DC;
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_141B45BCE(u64, u64, u64, u64);
u64 F_14023BCF0_sub_141B45BCE(u64, u64, u64, u64);
u64 F_1414F02E0_sub_141B45BCE(u64, u64, u64, u64);
u64 F_1414F0A40_sub_141B45BCE(u64, u64, u64, u64);
extern u8 g_rip_141B498E0;
u64 F_141B3C770_sub_141B48B00(u64, u64, u64, u64);
u64 F_141ADA470_sub_141B4CC50(u64, u64, u64, u64);
u64 F_141ADA630_sub_141B4CC50(u64, u64, u64, u64);
extern u8 g_rip_142C3D3E0;
u64 F_14020AD90_sub_141B4E180(u64, u64, u64, u64);
u64 F_14026FD80_sub_141B4E180(u64, u64, u64, u64);
u64 F_141B4E050_sub_141B4E180(u64, u64, u64, u64);
u64 F_141B4F320_sub_141B4F8F6(u64, u64, u64, u64);
u64 F_141B4F8D6_sub_141B4F8F6(u64, u64, u64, u64);
u64 F_141B542D8_sub_141B5431D(u64, u64, u64, u64);
extern u8 g_rip_143246820;
extern u8 g_rip_143248860;
u64 F_141A8AA30_sub_141B5437F(u64, u64, u64, u64);
u64 F_141A8D100_sub_141B5437F(u64, u64, u64, u64);
u64 F_141B3C6E0_sub_141B5437F(u64, u64, u64, u64);
u64 F_141B86A00_sub_141B5437F(u64, u64, u64, u64);
u64 F_141B59B80_sub_141B5AAB0(u64, u64, u64, u64);
u64 F_141B6EA10_sub_141B5F830(u64, u64, u64, u64);
u64 F_140863340_sub_141B69DB5(u64, u64, u64, u64);
u64 F_140899FE0_sub_141B69DB5(u64, u64, u64, u64);
extern u8 g_rip_142CB20C0;
extern u8 g_rip_142832920;
extern u8 g_rip_142832921;
u64 F_1401FE120_sub_141B6C890(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141B6C890(u64, u64, u64, u64);
u64 F_1414CA630_sub_141B6C890(u64, u64, u64, u64);
u64 F_1414CF260_sub_141B6C890(u64, u64, u64, u64);
u64 F_1414D0D50_sub_141B6C890(u64, u64, u64, u64);
u64 F_1414D10E0_sub_141B6C890(u64, u64, u64, u64);
u64 F_1414D1540_sub_141B6C890(u64, u64, u64, u64);
u64 F_1414D2B70_sub_141B6C890(u64, u64, u64, u64);
u64 F_1414B3330_sub_141B70860(u64, u64, u64, u64);
u64 F_141B72150_sub_141B72230(u64, u64, u64, u64);
u64 F_14097A680_sub_141B77E60(u64, u64, u64, u64);
u64 F_141B70330_sub_141B7DE20(u64, u64, u64, u64);
u64 F_141B7E320_sub_141B7DE20(u64, u64, u64, u64);

u64 sub_141B4370F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r10 + 0x3b8))));
    zf = ((u64)(((rdx) + (*(u16*)(r10 + 0x3b8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r10 + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4371D;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B4371D:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rdx + 0x28);
    rcx = (u64)(u32)(8ULL);
    r9 = (u64)(u32)(2ULL);
    if (!zf) { rcx = (u64)(rax); }
    rdx = (u64)(u32)((u32)(r11));
    rbx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(u32)(*(u16*)(r10 + 0x7c));
    rax = F_141A77740_sub_141B4370F(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141A78190_sub_141B4370F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x68) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B439E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) << (3ULL)));
    zf = ((u32)((((u32)(r14)) << (3ULL))) == 0); sf = ((u32)((((u32)(r14)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rsi + 0xc);
    r10 = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)(r15 - 4);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rax));
    *(u16*)(rbp + rax*2 + 0x268) = (u16)((u16)(rsi));
    rax = (u64)(u32)((u32)(r12));
    r9 = (u64)(*(u16*)(rbp + 0x250));
    rcx = (u64)(u32)(*(u16*)(r9 + r13));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) { r8 = (r8 & ~0xFFFFULL) | (u16)((u16)(rsi)); }
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((1ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(r8 + 0xc);
    if (!zf) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(r8)); }
    r8 = (u64)(u32)(*(u16*)(r9 + r13 + 2));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0xc);
    if (!zf) { rcx = (rcx & ~0xFFFFULL) | (u16)((u16)(rdx)); }
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r12));
    rdi = (u64)(u32)(rcx + 0xc);
    if (!zf) { rdi = (rdi & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    rax = (u64)(u32)((u16)(rdi));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rsi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rsi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rsi))); sf = ((u16)((((u16)(rax)) - ((u16)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp + r11*2 + 0x2e8) = (u16)((u16)(rax));
    rax = (u64)(u32)(r15 - 2);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdi + 0xc);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(r12));
    rbx = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((2ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((2ULL) & 31)) & 31))));
    *(u16*)(rbp + rax*2 + 0x268) = (u16)((u16)(rdi));
    rax = (u64)(u32)((u32)(r11));
    r9 = (u64)(*(u16*)(rbp + 0x250));
    rcx = (u64)(u32)(*(u16*)(r9 + r13));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) { r8 = (r8 & ~0xFFFFULL) | (u16)((u16)(rdi)); }
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((3ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r10));
    return rax;
}

u64 sub_141B43AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x66ULL)));
    zf = ((u8)((((u8)(rax)) | (0x66ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x66ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) { rdx = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)(*(u16*)(r9 + r13 + 2));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)(rdx + 0xc);
    if (!zf) { rcx = (rcx & ~0xFFFFULL) | (u16)((u16)(rdx)); }
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r12));
    rsi = (u64)(u32)(rcx + 0xc);
    if (!zf) { rsi = (rsi & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((4ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((4ULL) & 31)) & 31))));
    rax = (u64)(u32)((u16)(rsi));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rdi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rdi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rdi))); sf = ((u16)((((u16)(rax)) - ((u16)(rdi)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp + rbx*2 + 0x2e8) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rsi + 0xc);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rbp + rax*2 + 0x268) = (u16)((u16)(rsi));
    rax = (u64)(u32)((u32)(r11));
    r9 = (u64)(*(u16*)(rbp + 0x250));
    rcx = (u64)(u32)(*(u16*)(r9 + r13));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) { r8 = (r8 & ~0xFFFFULL) | (u16)((u16)(rsi)); }
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((5ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((5ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 0xc);
    if (!zf) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(r8)); }
    r8 = (u64)(u32)(*(u16*)(r9 + r13 + 2));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0xc);
    if (!zf) { rcx = (rcx & ~0xFFFFULL) | (u16)((u16)(rdx)); }
    r11 = (u64)(u32)((u32)(r12));
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r12));
    rdi = (u64)(u32)(rcx + 0xc);
    if (!zf) { rdi = (rdi & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((6ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((6ULL) & 31)) & 31))));
    rax = (u64)(u32)((u16)(rdi));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rsi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rsi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rsi))); sf = ((u16)((((u16)(rax)) - ((u16)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp + rbx*2 + 0x2e8) = (u16)((u16)(rax));
    rax = (u64)(u32)(r15 + 2);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdi + 0xc);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B45BCE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B45BE8;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(0x104ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1414F02E0_sub_141B45BCE(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_141B45BE8:;
    rax = (u64)((u64)(&g_rip_1428325DC));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_1428325D8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142827F84));
    rcx = (u64)(rsp + 0x30);
    rax = F_14023BCF0_sub_141B45BCE(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1414F0A40_sub_141B45BCE(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B45C38;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(0x106ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1414F02E0_sub_141B45BCE(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141B45C38:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B45C61;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141B45BCE(rcx, rdx, r8, r9);
    L_141B45C61:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B45C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B45C95;
    r11 = (u64)(*(u16*)(rcx + 0x18));
    L_141B45C80:;
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(((long long)(r9) * (long long)(0x68ULL)));
    { u16 _a = (u16)(*(u16*)(rcx + r11 + 0x64)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B45C98;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B45C80;
    L_141B45C95:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141B45C98:;
    rax = (u64)(((long long)(r9) * (long long)(0x68ULL)));
    rcx = (u64)(u32)(*(u16*)(rax + r11 + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xfULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rcx));
    return rax;
    return rax;
}

u64 sub_141B48920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + 0x80) = (u16)((u32)(rsi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141B48937;
    *(u16*)(rbx + 0x80) = (u16)(6ULL);
    goto L_141B48949;
    L_141B48937:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(2ULL);
    rax = (u64)(u32)((u32)(rsi));
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    L_141B48949:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x74));
    rax = (u64)((u64)(&g_rip_141B498E0));
    return rax;
}

u64 sub_141B48B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    { u16 _a = (u16)(*(u16*)(rbx + 0x3ac)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B48B56;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x39c));
    rdx = (u64)(u32)(*(u16*)(rdx + 0x4c));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141B48B56;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x3a4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B48B56;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x398));
    rax = (u64)(u32)(*(u16*)(rsi + 0x50));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141B48B56;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3a0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B48B56;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x3b8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x3b8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B48B59;
    L_141B48B56:;
    rcx = (u64)(rdi);
    L_141B48B59:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x20);
    rcx = (u64)(rsi);
    if (!zf) { rdi = (u64)(rax); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_141B3C770_sub_141B48B00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 4));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = F_141B3C770_sub_141B48B00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc));
    r8 = (u64)(u32)(3ULL);
    rcx = (u64)(rsi);
    rax = F_141B3C770_sub_141B48B00(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbx + 0x5c)) & (u16)(0x100ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B48BAD;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    r8 = (u64)(u32)(4ULL);
    rcx = (u64)(rsi);
    rax = F_141B3C770_sub_141B48B00(rcx, rdx, r8, r9);
    L_141B48BAD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B4CC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141B4CC5A;
    rax = (u64)(u32)((u32)(rcx));
    L_141B4CC5A:;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (0xfdULL)));
    zf = ((u8)((((u8)(r8)) & (0xfdULL))) == 0); sf = ((u8)((((u8)(r8)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (2ULL)));
    zf = ((u8)((((u8)(rdx)) & (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x120) = (u8)((u8)(rdx));
    rax = (u64)(*(u16*)(r9 + 0x1e8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4CC84;
    rcx = (u64)(u32)(*(u16*)(rax + 0x3c));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x200ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x200ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x200ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141B4CC84:;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    rcx = (u64)(rdi + 0xe4);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0xfbULL)));
    zf = ((u8)((((u8)(rdx)) & (0xfbULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x120) = (u8)((u8)(rax));
    rax = F_141ADA470_sub_141B4CC50(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xe4);
    rax = F_141ADA630_sub_141B4CC50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x138) = (u16)((u16)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B4D510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx + 0xf) = (u8)(((*(u8*)(rbx + rcx + 0xf)) << (0xb7ULL)));
    zf = ((u8)(((*(u8*)(rbx + rcx + 0xf)) << (0xb7ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx + 0xf)) << (0xb7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141B4D52F;
    rax = (u64)(u32)((u32)(r14));
    L_141B4D52F:;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0xfbULL)));
    zf = ((u8)((((u8)(rcx)) & (0xfbULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0xe4);
    return rax;
}

u64 sub_141B4E180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x48ULL)));
    rcx = (u64)(u32)(*(u16*)(rdi + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E1A1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3D3E0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B4E180(rcx, rdx, r8, r9);
    L_141B4E1A1:;
    rbx = (u64)(rdi + 0x90);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_141B4E180(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E1F4;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4E1D6;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E1D6;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4E1DD;
    L_141B4E1D6:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4E1DD:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    L_141B4E1F4:;
    rcx = (u64)(rdi + 0x78);
    rax = F_14026FD80_sub_141B4E180(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x80));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E256;
    rdx = (u64)(*(u16*)(rdi + 0x88));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4E22C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E22C;
    rax = (u64)(u32)(rdi + 0x80);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4E233;
    L_141B4E22C:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4E233:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdi + 0x80));
    rax = (u64)(*(u16*)(rdi + 0x88));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdi + 0x80) = (u16)(rbp);
    *(u16*)(rdi + 0x88) = (u16)(rbp);
    L_141B4E256:;
    rcx = (u64)(rdi + 0x28);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B4E050_sub_141B4E180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B4E416(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdi = (u64)(rcx);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xff51afd7ed558ccdULL);
    r8 = (u64)(((r8) ^ (*(u16*)(rdx + 8))));
    zf = ((u64)(((r8) ^ (*(u16*)(rdx + 8)))) == 0); sf = ((u64)(((r8) ^ (*(u16*)(rdx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B4F8F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B4F8FF;
    rcx = (u64)(r8);
    return F_141B4F8D6_sub_141B4F8F6(rcx, rdx, r8, r9);
    L_141B4F8FF:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F9A2;
    r14 = (u64)(rsp + 0x20);
    rbp = (u64)(u32)((u32)(rdx));
    L_141B4F910:;
    rbx = (u64)(*(u16*)(r14));
    rcx = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_141B4F320_sub_141B4F8F6(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F92F;
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0x90)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4F936;
    L_141B4F92F:;
    rdx = (u64)(rdi + 0x98);
    L_141B4F936:;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F977;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4F95B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F95B;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4F962;
    L_141B4F95B:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4F962:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    L_141B4F977:;
    rcx = (u64)(*(u16*)(rdi + 0x98));
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rdi + 0x98) = (u16)(rdx);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B4F910;
    L_141B4F9A2:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi + 0x40));
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4F9CF;
    rcx = (u64)(u32)((u32)(r12));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4F9D2;
    L_141B4F9CF:;
    rcx = (u64)(u32)((u32)(r14));
    L_141B4F9D2:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(r12);
    if (zf) { rdx = (u64)(rax); }
    L_141B4F9E0:;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4F9A2;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F9A2;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x30)));
    rcx = (u64)(*(u16*)(rax + rdx + 8));
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4FA00;
    rax = (u64)(u32)((u32)(r12));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4FA03;
    L_141B4FA00:;
    rax = (u64)(u32)((u32)(r14));
    L_141B4FA03:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(r12);
    if (zf) { rbx = (u64)(rcx); }
    rcx = (u64)(rdi);
    rax = F_141B4F320_sub_141B4F8F6(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    goto L_141B4F9E0;
    return rax;
}

u64 sub_141B5431D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return F_141B542D8_sub_141B5431D(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141B5437F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    L_141B54390:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(r14);
    rax = F_141B3C6E0_sub_141B5437F(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B543FD;
    rax = (u64)(u32)(*(u16*)(&g_rip_143246820));
    { u16 _a = (u16)(*(u16*)(rbx + 0xa8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B543FD;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbx + 0xa8) = (u16)((u32)(rax));
    if (zf) goto L_141B543FD;
    rbp = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rbx + 0x130);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(r13);
    rax = F_141B86A00_sub_141B5437F(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp);
    rax = F_141A8D100_sub_141B5437F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B543FD;
    r9 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(r15);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp);
    rax = F_141A8AA30_sub_141B5437F(rcx, rdx, r8, r9);
    L_141B543FD:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B54390;
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(r8)));
    rdi = (u64)(rdx);
    rbx = (u64)(u32)(*(u16*)(r8 + 4));
    rdx = (u64)((u64)(&g_rip_143248860));
    r10 = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(r8);
    rax = (u64)(u32)(((i32)((u32)(r14)) * (i32)(0x11ULL)));
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(rcx + rcx*2);
    r13 = (u64)(rdx + rax*4);
    rax = (u64)(*(u16*)(rdi + 0x150));
    rdx = (u64)(u32)(*(u16*)(r8 + 0xc));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(r13);
    r11 = (u64)(rax + rcx*4);
    return rax;
}

u64 sub_141B59C39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + rcx + 0x33) = (u8)(((*(u8*)(rsp + rcx + 0x33)) << (0xd2ULL)));
    zf = ((u8)(((*(u8*)(rsp + rcx + 0x33)) << (0xd2ULL))) == 0); sf = ((u8)(((*(u8*)(rsp + rcx + 0x33)) << (0xd2ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B5AAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    r15 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(r9 + 0x30)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B5AB06;
    L_141B5AAC0:;
    rcx = (u64)(u32)(*(u8*)(rbx + rdi));
    rdx = (u64)(*(u16*)(r14 + rcx*8 + 0x220));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    cf = ((u32)((u32)(rax)) >> ((0x17ULL) & 31)) & 1;
    if (cf) goto L_141B5AAFF;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5AAFF;
    { u16 _a = (u16)(*(u16*)(rdx + 0xd8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B5AAFF;
    rax = (u64)(u32)(*(u16*)(rsi + 0x2348));
    { u16 _a = (u16)(*(u16*)(rdx + 0xb0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B5AAFF;
    r9 = (u64)(rbp);
    r8 = (u64)(rsi);
    rcx = (u64)(r15);
    rax = F_141B59B80_sub_141B5AAB0(rcx, rdx, r8, r9);
    L_141B5AAFF:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B5AAC0;
    L_141B5AB06:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B5F830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsi + 0x50);
    rcx = (u64)(rdi);
    rax = F_141B6EA10_sub_141B5F830(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x48));
    r15 = (u64)(rbp);
    { u16 _a = (u16)(*(u16*)(rax + 0xe)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { r15 = (u64)(rax); }
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B6805A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B69DB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + 0x7e083c2) = (u8)(((*(u8*)(r11 + 0x7e083c2)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140899FE0_sub_141B69DB5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + rdx*4));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_140899FE0_sub_141B69DB5(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141B69DB5(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_140899FE0_sub_141B69DB5(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rdi)));
    zf = ((u64)(((rdx) ^ (rdi))) == 0); sf = ((u64)(((rdx) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(0xff51afd7ed558ccdULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rsi = (u64)(*(u16*)(r10));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(*(u16*)(r10 + 8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r11 = (u64)(rsi - 1);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B69E94;
    r10 = (u64)(*(u16*)(r10 + 0x18));
    L_141B69E70:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B69E7A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B69E7E;
    L_141B69E7A:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B69E98;
    L_141B69E7E:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141B69E70;
    L_141B69E94:;
    rdx = (u64)(r9 + rsi*8);
    L_141B69E98:;
    rcx = (u64)(r9 + rsi*8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B69EB4;
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B69EB4:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141B6A0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0xd8ULL);
    rbx = (u64)(u32)(*(u16*)(rax + r13 + 0x27dfcb0));
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((3ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)((long long)(i32)((u32)(r10)));
    rcx = (u64)(u32)(*(u16*)(rax + r13 + 0x27dfcb0));
    rax = (u64)((long long)(i32)((u32)(r11)));
    r11 = (u64)(u32)((((u32)(r11)) << (8ULL)));
    zf = ((u32)((((u32)(r11)) << (8ULL))) == 0); sf = ((u32)((((u32)(r11)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((2ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((2ULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) << (8ULL)));
    zf = ((u32)((((u32)(r11)) << (8ULL))) == 0); sf = ((u32)((((u32)(r11)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r13 + 0x27dfcb0));
    return rax;
}

u64 sub_141B6A127(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(r9))));
    zf = ((u32)((((u32)(r11)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((1ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((1ULL) & 31)) & 31))));
    r10 = (u64)(u32)(0xc8ULL);
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) << (8ULL)));
    zf = ((u32)((((u32)(r11)) << (8ULL))) == 0); sf = ((u32)((((u32)(r11)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(r11)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)(u32)((u8)(r11));
    r9 = (u64)(u32)(0xd4ULL);
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(rax + r13 + 0x27dfcb0))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rax + r13 + 0x27dfcb0)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rax + r13 + 0x27dfcb0)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B6A1AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x44ULL) - (cf ? 1 : 0)));
    if (!cf) { rax = (u64)(u32)((u32)(rax)); }
    rax = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rax + r13 + 0x27dfcb0));
    rsi = (u64)(u32)((((u32)((u32)(rsi)) << ((3ULL) & 31)) | ((u32)((u32)(rsi)) >> ((32 - ((3ULL) & 31)) & 31))));
    rax = (u64)((long long)(i32)((u32)(r10)));
    r14 = (u64)(r14 + 8);
    rcx = (u64)(u32)(*(u16*)(rax + r13 + 0x27dfcb0));
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(r10))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((2ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((2ULL) & 31)) & 31))));
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r13 + 0x27dfcb0));
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((1ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((1ULL) & 31)) & 31))));
    return rax;
}

u64 sub_141B6B190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbx));
    { u8 _r = (u8)(*(u8*)(rax - 0x75)) & (u8)((u64)(long long)(-0x58LL)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) + (0x8b4c0000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b4c0000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b4c0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x70ULL);
    rax = (u64)(u32)((((u32)(rax)) + (0x8b480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x48000001) = (u16)(((*(u16*)(rax + 0x48000001)) ^ (0x6f110d8bULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48000001)) ^ (0x6f110d8bULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48000001)) ^ (0x6f110d8bULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL) + (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x170)))(rcx, rdx, r8, r9);
    r10 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6B234;
    L_141B6B1D0:;
    r9 = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(*(u16*)(r9 + 4));
    *(u16*)(rbx + 0x74) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9));
    rdx = (u64)(((long long)(rcx) * (long long)(0x1cULL)));
    rcx = (u64)(u32)(*(u16*)(r9 + 8));
    r8 = (u64)(u32)(*(u16*)(rdx + rbp + 0x14));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + 4));
    r11 = (u64)(r14 + r8*2);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6B220;
    L_141B6B200:;
    rdx = (u64)(rax + rax);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(*(u16*)(rdx + r11));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) - (*(u16*)(r9 + 0x10))));
    zf = ((u16)((u16)(rcx)) == (u16)(*(u16*)(r9 + 0x10))); cf = ((u16)((u16)(rcx)) < (u16)(*(u16*)(r9 + 0x10))); sf = ((u16)((((u16)(rcx)) - (*(u16*)(r9 + 0x10)))) >> (15)) & 1; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rdi))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rdi)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + r10) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B6B200;
    L_141B6B220:;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(r9 + 0xc))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(r9 + 0xc)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(r9 + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)((u32)(rcx));
    r10 = (u64)(r10 + rax*2);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B6B1D0;
    L_141B6B234:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B6C890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1414D2B70_sub_141B6C890(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rbp + 8);
    r14 = (u64)(u32)((u32)(r8));
    { u16 _a = (u16)(*(u16*)(rbp + 4)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141B6C9FD;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(r12);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    L_141B6C8C0:;
    r15 = (u64)(rbx + 0x5cc);
    rsi = (u64)(rbx);
    rdx = (u64)((long long)(short)(*(u16*)(r15)));
    r13 = (u64)(rbx + 4);
    rbx = (u64)(((rbx) + (0x5d0ULL)));
    zf = ((u64)(((rbx) + (0x5d0ULL))) == 0); sf = ((u64)(((rbx) + (0x5d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    rcx = (u64)(rdx + rdx*2);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-3LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-3LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-3LL)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + rcx*8);
    if (zf) { rdx = (u64)(u32)((u32)(r8)); }
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    r12 = (u64)(u32)((u32)(rdx));
    rcx = (u64)((u64)(&g_rip_142832921));
    rax = (u64)(((long long)(r12) * (long long)(0x1cULL)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x44ULL);
    L_141B6C910:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B6C910;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    rdx = (u64)(u32)(rax + 0x12);
    r8 = (u64)((u64)(&g_rip_142832920));
    *(u16*)(rsp + 0x20) = (u16)(0x2bULL);
    rcx = (u64)(u32)(0xe80ULL);
    rax = F_14020ACA0_sub_141B6C890(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(rax);
    rax = F_1414CA630_sub_141B6C890(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B6C97D;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdi);
    rax = F_1414D2B70_sub_141B6C890(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    L_141B6C97D:;
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax + rcx*8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6C990;
    *(u16*)(r9) = (u16)(rsi);
    rcx = (u64)(*(u16*)(rdi + 8));
    L_141B6C990:;
    rax = (u64)(rcx + 1);
    rdx = (u64)(r13);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = F_1414D10E0_sub_141B6C890(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_1414D0D50_sub_141B6C890(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(u32)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1414D1540_sub_141B6C890(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1414CF260_sub_141B6C890(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1401FE120_sub_141B6C890(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    r8 = (u64)(u32)(0ULL);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rbp + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141B6C8C0;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    L_141B6C9FD:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B704F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 0x1d0);
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_141B70860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x58)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r10 = (u64)(u32)((u32)(r9));
    if (zf) goto L_141B708B4;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    r9 = (u64)(*(u16*)(rcx + 0x458));
    *(u16*)(rcx + 0x450) = (u16)((*(u16*)(rcx + 0x450)) + 1); zf = ((u16)(*(u16*)(rcx + 0x450)) == 0);
    { u16 _a = (u16)(*(u16*)(r9 + 0x8c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B708B4;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(u32)(2ULL);
    r11 = (u64)(u32)(6ULL);
    if (!zf) { rax = (u64)(u32)((u32)(r11)); }
    r9 = (u64)(((r9) + (0x1cULL)));
    zf = ((u64)(((r9) + (0x1cULL))) == 0); sf = ((u64)(((r9) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1414B3330_sub_141B70860(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141B708B4:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141B72230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x77) = (u16)(((*(u16*)(rbp - 0x77)) + (0x4d088174ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x77)) + (0x4d088174ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x77)) + (0x4d088174ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7224B;
    r11 = (u64)((r11) - 1); zf = ((u64)(r11) == 0);
    rbp = (u64)(((rbp) - (0xcULL)));
    zf = ((u64)(rbp) == (u64)(0xcULL)); cf = ((u64)(rbp) < (u64)(0xcULL)); sf = ((u64)(((rbp) - (0xcULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (2ULL)));
    zf = ((u64)(rsi) == (u64)(2ULL)); cf = ((u64)(rsi) < (u64)(2ULL)); sf = ((u64)(((rsi) - (2ULL))) >> (63)) & 1; of = 0;
    return F_141B72150_sub_141B72230(rcx, rdx, r8, r9);
    L_141B7224B:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc5ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc5ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (8ULL) - (cf ? 1 : 0)));
    *(u8*)(rbx + rsi*8) = (u8)((zf ? 1 : 0));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(*(u8*)(rbp + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141B77E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14097A680_sub_141B77E60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x28));
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B77E8A;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B77E8A;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B77E8F;
    L_141B77E8A:;
    rdx = (u64)(u32)(1ULL);
    L_141B77E8F:;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { r10 = (u64)(rcx); }
    L_141B77EA0:;
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B77F44;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B77F44;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x30)));
    rcx = (u64)(*(u16*)(rax + r10 + 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B77ECA;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B77ECA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B77ECF;
    L_141B77ECA:;
    rax = (u64)(u32)(1ULL);
    L_141B77ECF:;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { r11 = (u64)(rcx); }
    { u16 _r = (u16)(*(u16*)(r10 + 0x40)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B77F3C;
    { u16 _a = (u16)(*(u16*)(r10 + 0x44)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B77F3C;
    r9 = (u64)(*(u16*)(r10 + 0xa8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B77F38;
    L_141B77F00:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9)));
    rcx = (u64)(r9 + 0x200);
    rdx = (u64)(r9 + 0x10);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B77F2F;
    r8 = (u64)(u32)((u32)(rax));
    L_141B77F16:;
    { u8 _r = (u8)(*(u8*)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B77F22;
    rax = (u64)(u32)(*(u16*)(rcx - 0x20));
    *(u16*)(rcx) = (u16)((u16)(rax));
    L_141B77F22:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B77F16;
    L_141B77F2F:;
    r9 = (u64)(*(u16*)(r9 + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B77F00;
    L_141B77F38:;
    *(u16*)(r10 + 0x44) = (u16)((u32)(rdi));
    L_141B77F3C:;
    r10 = (u64)(r11);
    goto L_141B77EA0;
    L_141B77F44:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B7DE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x20));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbp + 0x1f8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7DE50;
    rcx = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7DE55;
    L_141B7DE50:;
    rcx = (u64)(u32)(1ULL);
    L_141B7DE55:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    if (zf) { rbx = (u64)(rax); }
    L_141B7DE60:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7DEE4;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7DEE4;
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0x1e8)));
    rsi = (u64)(*(u16*)(rax + rbx + 8));
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x8010ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7DEDC;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7DEDC;
    rax = (u64)(u32)(*(u16*)(rdi + 0x4c));
    { u16 _a = (u16)(*(u16*)(rbx + 0xac)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B7DEDC;
    *(u16*)(rbx + 0xac) = (u16)((u32)(rax));
    { u8 _r = (u8)(*(u8*)(rdi + 0x58)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7DEA4;
    { u8 _r = (u8)(*(u8*)(rbx + 0xb8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7DEDC;
    L_141B7DEA4:;
    r8 = (u64)(rbx + 0xe0);
    rcx = (u64)(rdi);
    rdx = (u64)(rbx + 0xbc);
    rax = F_141B70330_sub_141B7DE20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7DEDC;
    rax = (u64)(u32)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xd8) = (u16)(0xff00ff00ULL);
    *(u16*)(rbx + 0xdc) = (u16)((u32)(rax));
    rax = F_141B7E320_sub_141B7DE20(rcx, rdx, r8, r9);
    L_141B7DEDC:;
    rbx = (u64)(rsi);
    goto L_141B7DE60;
    L_141B7DEE4:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_141B2FF10_sub_141B46BE0(u64, u64, u64, u64);
u64 F_141B32A80_sub_141B46BE0(u64, u64, u64, u64);
u64 F_141ADA2B0_sub_141B4C530(u64, u64, u64, u64);
u64 F_141B07780_sub_141B4E800(u64, u64, u64, u64);
extern u8 g_rip_142BCA6B0;
extern u8 g_rip_1425E727C;
u64 F_14116B360_sub_141B4FE20(u64, u64, u64, u64);
extern u8 g_rip_142C3E660;
u64 F_14026DEC0_sub_141B503C0(u64, u64, u64, u64);
u64 F_14026FD80_sub_141B503C0(u64, u64, u64, u64);
u64 F_141B56590_sub_141B509D9(u64, u64, u64, u64);
u64 F_141AB3B80_sub_141B53F30(u64, u64, u64, u64);
u64 F_141B540A0_sub_141B53F30(u64, u64, u64, u64);
u64 F_141A8AA30_sub_141B54330(u64, u64, u64, u64);
u64 F_141A8D100_sub_141B54330(u64, u64, u64, u64);
u64 F_141B3C6E0_sub_141B54330(u64, u64, u64, u64);
u64 F_141B86A00_sub_141B54330(u64, u64, u64, u64);
u64 F_141AB3B80_sub_141B54D70(u64, u64, u64, u64);
u64 F_141B54EE0_sub_141B54D70(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
u64 F_141B59030_sub_141B59080(u64, u64, u64, u64);
u64 F_141B59B80_sub_141B59080(u64, u64, u64, u64);
u64 F_141A900D0_sub_141B5AF20(u64, u64, u64, u64);
u64 F_141B3C6E0_sub_141B5AF20(u64, u64, u64, u64);
extern u8 g_rip_1427C34AC;
u64 F_141A88F20_sub_141B5B588(u64, u64, u64, u64);
u64 F_141A8A030_sub_141B5B588(u64, u64, u64, u64);
extern u8 g_rip_1427B6984;
extern u8 g_rip_1425E92D0;
u64 F_1408AC320_sub_141B6891F(u64, u64, u64, u64);
u64 F_14114D500_sub_141B6891F(u64, u64, u64, u64);
u64 F_1414C7220_sub_141B6891F(u64, u64, u64, u64);
u64 F_141AF3DC0_sub_141B6891F(u64, u64, u64, u64);
u64 F_141B28460_sub_141B689D0(u64, u64, u64, u64);
u64 F_14114B630_sub_141B694D0(u64, u64, u64, u64);
u64 F_14116B770_sub_141B694D0(u64, u64, u64, u64);
u64 F_14153CA70_sub_141B694D0(u64, u64, u64, u64);
u64 F_141A6E730_sub_141B694D0(u64, u64, u64, u64);
extern u8 g_rip_1427BA9F0;
u64 F_14159C7F0_sub_141B6FD60(u64, u64, u64, u64);
extern u8 g_rip_142832990;
u64 F_1401FE120_sub_141B705A0(u64, u64, u64, u64);
u64 F_1414B1CC0_sub_141B705A0(u64, u64, u64, u64);
u64 F_14150BA60_sub_141B705A0(u64, u64, u64, u64);
u64 F_1414B2820_sub_141B707C0(u64, u64, u64, u64);
u64 F_141B6F8F0_sub_141B707C0(u64, u64, u64, u64);
u64 F_141B707A0_sub_141B707C0(u64, u64, u64, u64);
u64 F_141B7088C_sub_141B707C0(u64, u64, u64, u64);
u64 F_1460789C7_sub_141B707C0(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_141AAC810_sub_141B71190(u64, u64, u64, u64);
extern u8 g_rip_142C3EDC0;
u64 F_14020AD90_sub_141B72880(u64, u64, u64, u64);
u64 F_141B6E8F0_sub_141B72880(u64, u64, u64, u64);
u64 F_141B72690_sub_141B72880(u64, u64, u64, u64);
u64 F_141B72730_sub_141B72880(u64, u64, u64, u64);
u64 F_141B72800_sub_141B72880(u64, u64, u64, u64);
u64 F_141B70D60_sub_141B760A4(u64, u64, u64, u64);
u64 F_142512FB0_sub_141B760A4(u64, u64, u64, u64);
extern u8 g_rip_142C3E458;
u64 F_14020ACA0_sub_141B780C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B780C0(u64, u64, u64, u64);
extern u8 g_rip_1527228AD;
u64 F_141A4DD10_sub_141B781C0(u64, u64, u64, u64);
u64 F_141A67DE0_sub_141B781C0(u64, u64, u64, u64);
u64 F_141A67E10_sub_141B781C0(u64, u64, u64, u64);
u64 F_141AD9CF0_sub_141B781C0(u64, u64, u64, u64);
u64 F_141B6DAB0_sub_141B781C0(u64, u64, u64, u64);
u64 F_141B709A0_sub_141B781C0(u64, u64, u64, u64);
u64 F_141B6D6D0_sub_141B79822(u64, u64, u64, u64);
u64 F_1415A0480_sub_141B7C0D1(u64, u64, u64, u64);

u64 sub_141B412F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x4c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 5);
    *(u16*)(r9 + 0x54) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 5);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x58) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 6);
    *(u16*)(r9 + 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    return rax;
}

u64 sub_141B45167(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[4] = (u64)(*(u16*)(rcx + 0x34));
    return rax;
}

u64 sub_141B46974(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xbf9cd8a3ULL)));
    zf = ((u32)((((u32)(rax)) + (0xbf9cd8a3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xbf9cd8a3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { i32 _d = (i32)(*(u8*)(rdi + 0x48844b87)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rcx + 0x3f8) = (u16)(0ULL);
    *(u16*)(rcx + 0x568) = (u16)(rdx);
    *(u16*)(rcx + 0x570) = (u16)((u32)(r8));
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0*8 + 4) = (u8)(((*(u8*)(rax + 0*8 + 4)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_141B46BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x5c0));
    rsi = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx + 0x5c8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141B46C2D;
    L_141B46C18:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141B2FF10_sub_141B46BE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B46C49;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B46C18;
    L_141B46C2D:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B46C2F:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B46C49:;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x70));
    xmm[2] = (u64)(xmm[6]);
    rcx = (u64)(*(u16*)(rbx));
    xmm[1] = (u64)(xmm[7]);
    rax = F_141B32A80_sub_141B46BE0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141B46C2F;
    return rax;
}

u64 sub_141B49403(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rdi + 0x5c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B4C530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[1]);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4C541;
    rcx = (u64)(((rcx) + (0x488ULL)));
    zf = ((u64)(((rcx) + (0x488ULL))) == 0); sf = ((u64)(((rcx) + (0x488ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4C550;
    L_141B4C541:;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rcx = (u64)(((rcx) + (0x2b0ULL)));
    zf = ((u64)(((rcx) + (0x2b0ULL))) == 0); sf = ((u64)(((rcx) + (0x2b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4C550:;
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(r9) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(r9 + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(r9 + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(r9 + 0x14) = (u16)((u32)(rax));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 8) = (u16)(0xc7c35000ULL);
    *(u16*)(r9 + 0x14) = (u16)(0x47c35000ULL);
    *(u16*)(r9) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xc) = (u16)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 4) = (u16)(xmm[0]);
    *(u16*)(r9 + 0x10) = (u16)(xmm[2]);
    return rax;
    *(u8*)(rdi + 0x1f12aeda) = (u8)((((u8)(*(u8*)(rdi + 0x1f12aeda)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rdi + 0x1f12aeda)) >> ((8 - ((1ULL) & 7)) & 7))));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) + (0xe4ULL)));
    zf = ((u64)(((rcx) + (0xe4ULL))) == 0); sf = ((u64)(((rcx) + (0xe4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(u32)((u32)(rax));
    return F_141ADA2B0_sub_141B4C530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B4D0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u8*)(rbx + 0xa0));
    rax = (u64)(u32)((u8)(rsi));
    rcx = (u64)(*(u16*)(rbx + rax*8 + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4D0F2;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B4D0F2;
    *(u16*)(rcx + 0x58) = (u16)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x64));
    *(u16*)(rcx + 0x5c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x74));
    *(u16*)(rcx + 0x6c) = (u16)(xmm[1]);
    L_141B4D0F2:;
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
    return rax;
}

u64 sub_141B4E800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rbp - 0x53)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rsi = (u64)(*(u16*)(rsp + 0x40));
    goto L_141B4E866;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E866;
    L_141B4E810:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx)));
    r8 = (u64)(u32)((u32)(r15));
    rdi = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbp + 0x90)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbp + 0x90)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbp + 0x90)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(r15)), _b = (u16)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141B4E852;
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rbx + 0x220);
    L_141B4E831:;
    { u8 _r = (u8)(*(u8*)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4E840;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0xc) = (u16)((*(u16*)(rax + 0xc)) - 1); zf = ((u16)(*(u16*)(rax + 0xc)) == 0);
    *(u16*)(rcx) = (u16)(r15);
    L_141B4E840:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx)));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141B4E831;
    L_141B4E852:;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)((u16)(r15));
    rax = F_141B07780_sub_141B4E800(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4E810;
    L_141B4E866:;
    *(u16*)(rbp + 0xa8) = (u16)(r15);
    return rax;
}

u64 sub_141B4EA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)((u64)(&g_rip_142BCA6B0));
    xmm[0] = (u64)(*(u16*)(rax + rcx*4));
    return rax;
    return rax;
}

u64 sub_141B4EA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_142BCA6B0));
    xmm[0] = (u64)(*(u16*)(rcx + rax*4));
    return rax;
    return rax;
}

u64 sub_141B4F720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E727C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    return rax;
}

u64 sub_141B4FE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B4FE20:;
    rbp = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)((u16)(r12)), _b = (u16)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141B4FED4;
    rsi = (u64)(r14 + 0x1e0);
    rdi = (u64)(r14 + 0x25c);
    L_141B4FE40:;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B4FEBE;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4FE8F;
    xmm[0] = (u64)(*(u16*)(rdi - 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x9c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B4FEBE;
    xmm[1] = (u64)(*(u16*)(rdi - 4));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B4FEBE;
    xmm[2] = (u64)(*(u16*)(rdi));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0xa4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B4FEBE;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0xa8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B4FEBE;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0xac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B4FEBE;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0xb0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B4FEBE;
    L_141B4FE8F:;
    *(u16*)(rbx + 0xe8) = (u16)((*(u16*)(rbx + 0xe8)) + 1); zf = ((u16)(*(u16*)(rbx + 0xe8)) == 0);
    rax = (u64)(*(u16*)(rdi - 0x1c));
    { u8 _r = (u8)(*(u8*)(rax + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4FEBE;
    *(u16*)(rbx + 0x104) = (u16)((*(u16*)(rbx + 0x104)) + 1); zf = ((u16)(*(u16*)(rbx + 0x104)) == 0);
    *(u16*)(rbx + 0xec) = (u16)((*(u16*)(rbx + 0xec)) + 1); zf = ((u16)(*(u16*)(rbx + 0xec)) == 0);
    rcx = (u64)(*(u16*)(rdi - 0x1c));
    rax = F_14116B360_sub_141B4FE20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4FEBE;
    *(u16*)(rbx + 0x108) = (u16)((*(u16*)(rbx + 0x108)) + 1); zf = ((u16)(*(u16*)(rbx + 0x108)) == 0);
    L_141B4FEBE:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r14)));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)(((rsi) + (2ULL)));
    zf = ((u64)(((rsi) + (2ULL))) == 0); sf = ((u64)(((rsi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x58ULL)));
    zf = ((u64)(((rdi) + (0x58ULL))) == 0); sf = ((u64)(((rdi) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141B4FE40;
    L_141B4FED4:;
    r14 = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4FE20;
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B503C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141B5048F;
    r9 = (u64)(*(u16*)(rsp + 0x28));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141B50437;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x18));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B50412;
    r8 = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B50408;
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141B503FA;
    L_141B503F0:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141B503F0;
    L_141B503FA:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_141B50412;
    L_141B50408:;
    r8 = (u64)(u32)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_141B50412:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B50426;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_141B50426:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142C3E660));
    rcx = (u64)(rdi);
    rax = F_14026DEC0_sub_141B503C0(rcx, rdx, r8, r9);
    L_141B50437:;
    rcx = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B5047C;
    rdx = (u64)(rcx + rcx*2);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B50450:;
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
    if (!zf) goto L_141B50450;
    L_141B5047C:;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B5048F:;
    if (!cf) goto L_141B5052D;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rsi));
    L_141B504B0:;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_141B503C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5050A;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B504EC;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B504EC;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B504F3;
    L_141B504EC:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B504F3:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r14);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_141B5050A:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B504B0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B5052D:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B509D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0ULL)));
    zf = ((u8)((((u8)(rax)) & (0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((8ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((8ULL) & 7)) & 7))));
    rax = F_141B56590_sub_141B509D9(rcx, rdx, r8, r9);
    *(u8*)(r14) = (u8)(((*(u8*)(r14)) | (1ULL)));
    zf = ((u8)(((*(u8*)(r14)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(r14)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0xff00ULL);
    r8 = (u64)(*(u16*)(rsp + 0x110));
    *(u16*)(r8 + 0x94) = (u16)((*(u16*)(r8 + 0x94)) + 1); zf = ((u16)(*(u16*)(r8 + 0x94)) == 0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0x91)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141B50A36;
    { u8 _r = (u8)(*(u8*)(rbx - 0x30)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B50A36;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi + 0x94)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B50A36;
    *(u16*)(rdi + 0x94) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rbx - 0x20));
    *(u16*)(rdi + 0x98) = (u16)(rax);
    goto L_141B50A36;
    *(u16*)(rsi) = (u16)((u16)(r9));
    L_141B50A36:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141B52D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + r13*4));
    *(u16*)(r10 + rdx*4 + 8) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x34));
    rax = (u64)(*(u16*)(r14 + 0x150));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_141B53F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(r8));
    r14 = (u64)(r8);
    r8 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(r9);
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141AB3B80_sub_141B53F30(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B54090;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B54090;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    *(u16*)(rsp + 0x88) = (u16)(r13);
    r13 = (u64)(*(u16*)(rsp + 0x98));
    L_141B53FA0:;
    rdx = (u64)(u32)(*(u16*)(r15));
    r8 = (u64)(u32)(rdi*8);
    rax = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(u32)(r8 + 7);
    rbx = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r14 + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B5406F;
    rsi = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)((((u32)(rsi)) & (0xeULL)));
    zf = ((u32)((((u32)(rsi)) & (0xeULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (2ULL)));
    zf = ((u32)((((u32)(rsi)) << (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141B53FE3:;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp + rcx*8 + 0x598));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B54063;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rdx = (u64)(*(u16*)(rdx + rcx*8 + 0x78));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B54063;
    r8 = (u64)(u32)(*(u16*)(r15 + 4));
    r9 = (u64)(u32)(rbx*8);
    rax = (u64)(u32)(*(u16*)(r15 + 0xc));
    rcx = (u64)(u32)(r9 + 7);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x28) = (u16)(r13);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r9)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(r8));
    r8 = (u64)(*(u16*)(rsp + 0x78));
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rcx = (u64)(r12);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141B540A0_sub_141B53F30(rcx, rdx, r8, r9);
    L_141B54063:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r14 + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141B53FE3;
    L_141B5406F:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141B53FA0;
    r13 = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    L_141B54090:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B54330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0xb2));
    xmm[0] = (u64)(0);
    rdi = (u64)(*(u16*)(rdx + 0x180));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rdx + 0x18));
    r12 = (u64)(r9);
    r13 = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x38) = (u16)(0ULL);
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141B54424;
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rax));
    *(u16*)(r11 - 0x28) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    L_141B54390:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(r14);
    rax = F_141B3C6E0_sub_141B54330(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B543FD;
    rax = (u64)(u32)(*(u16*)(&g_rip_143246820));
    { u16 _a = (u16)(*(u16*)(rbx + 0xa8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B543FD;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbx + 0xa8) = (u16)((u32)(rax));
    if (zf) goto L_141B543FD;
    rbp = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rbx + 0x130);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(r13);
    rax = F_141B86A00_sub_141B54330(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp);
    rax = F_141A8D100_sub_141B54330(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B543FD;
    r9 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(r15);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp);
    rax = F_141A8AA30_sub_141B54330(rcx, rdx, r8, r9);
    L_141B543FD:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B54390;
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    L_141B54424:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B54D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(r8));
    r14 = (u64)(r8);
    r8 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(r9);
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141AB3B80_sub_141B54D70(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B54ED0;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B54ED0;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    *(u16*)(rsp + 0x88) = (u16)(r13);
    r13 = (u64)(*(u16*)(rsp + 0x98));
    L_141B54DE0:;
    rdx = (u64)(u32)(*(u16*)(r15));
    r8 = (u64)(u32)(rdi*8);
    rax = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(u32)(r8 + 7);
    rbx = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r14 + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B54EAF;
    rsi = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)((((u32)(rsi)) & (0xeULL)));
    zf = ((u32)((((u32)(rsi)) & (0xeULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (2ULL)));
    zf = ((u32)((((u32)(rsi)) << (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141B54E23:;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp + rcx*8 + 0x598));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B54EA3;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rdx = (u64)(*(u16*)(rdx + rcx*8 + 0x78));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B54EA3;
    r8 = (u64)(u32)(*(u16*)(r15 + 4));
    r9 = (u64)(u32)(rbx*8);
    rax = (u64)(u32)(*(u16*)(r15 + 0xc));
    rcx = (u64)(u32)(r9 + 7);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x28) = (u16)(r13);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r9)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(r8));
    r8 = (u64)(*(u16*)(rsp + 0x78));
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rcx = (u64)(r12);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141B54EE0_sub_141B54D70(rcx, rdx, r8, r9);
    L_141B54EA3:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r14 + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141B54E23;
    L_141B54EAF:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141B54DE0;
    r13 = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    L_141B54ED0:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B55B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsp + 0x100) = (u16)(xmm[10]);
    return rax;
}

u64 sub_141B59080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (cf) goto L_141B590EC;
    xmm[0] = (u64)(*(u16*)(rbx + rax*8 + 0x1010));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xc0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B590EC;
    xmm[0] = (u64)(*(u16*)(rbx + rax*8 + 0x1014));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xc4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B590EC;
    xmm[0] = (u64)(*(u16*)(rbx + rax*8 + 0x1000));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xc8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B590EC;
    xmm[0] = (u64)(*(u16*)(rbx + rax*8 + 0x1004));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xcc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B590EC;
    xmm[0] = (u64)(*(u16*)(rbx + rax*8 + 0x1008));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx + 0xd0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B590EC;
    r9 = (u64)(rbx);
    r8 = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_141B59B80_sub_141B59080(rcx, rdx, r8, r9);
    L_141B590EC:;
    rdx = (u64)(rdi);
    return F_141B59030_sub_141B59080(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B59110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rdx = (u64)(u32)(*(u16*)(rdx + 0x2300));
    r8 = (u64)(u32)(0ULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141B5AF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5B003;
    rcx = (u64)(u32)(*(u16*)(rax + 0xb2));
    *(u16*)(rsp + 0x98) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rax + 0x180));
    *(u16*)(rsp + 0xa0) = (u16)(r15);
    r15 = (u64)(*(u16*)(rax + 0x18));
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141B5AFF3;
    *(u16*)(rsp + 0x90) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rcx));
    L_141B5AF60:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(r15);
    rax = F_141B3C6E0_sub_141B5AF20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5AFDD;
    { u16 _r = (u16)(*(u16*)(rax + 0xb8)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5AFDD;
    xmm[0] = (u64)(*(u16*)(rsi));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0xbc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B5AFDD;
    xmm[1] = (u64)(*(u16*)(rsi + 4));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0xc0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B5AFDD;
    xmm[2] = (u64)(*(u16*)(rsi + 8));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax + 0xc4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B5AFDD;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0xc8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B5AFDD;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0xcc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B5AFDD;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax + 0xd0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B5AFDD;
    r9 = (u64)(r14 + 0x44);
    rdx = (u64)(rsi);
    r8 = (u64)(r14 + 0x40);
    rcx = (u64)(rax);
    rax = F_141A900D0_sub_141B5AF20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5AFDD;
    *(u16*)(r14 + 0x38) = (u16)(rbx);
    L_141B5AFDD:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B5AF60;
    rbp = (u64)(*(u16*)(rsp + 0x90));
    L_141B5AFF3:;
    rdi = (u64)(*(u16*)(rsp + 0x98));
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    L_141B5B003:;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B5B588(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x34);
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    r8 = (u64)(rbx + 0x18);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x98) = (u16)(0ULL);
    rcx = (u64)(rbp);
    rax = F_141A88F20_sub_141B5B588(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5B5D5;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x98));
    rcx = (u64)(rbp);
    rax = F_141A8A030_sub_141B5B588(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B5B5D5;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    *(u16*)(rdi + rcx*8 + 0x2c) = (u16)((u32)(rax));
    L_141B5B5D5:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1427C34AC));
    return rax;
}

u64 sub_141B5C030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)(((*(u16*)(rax + 0x10)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x20) = (u16)(xmm[12]);
    *(u16*)(rax + 0x30) = (u16)(xmm[9]);
    return rax;
}

u64 sub_141B5E56F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x30) = (u8)(((*(u8*)(rdx + 0x30)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[8] = (u64)(xmm[7]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    return rax;
}

u64 sub_141B5FDE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rax + 0x50) = (u16)(xmm[1]);
    *(u16*)(rdi) = (u16)(xmm[3]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[4]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[5]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[6]);
    *(u16*)(rdi + 0x40) = (u16)(xmm[7]);
    *(u16*)(rdi + 0x50) = (u16)(xmm[2]);
    rcx = (u64)(*(u16*)(r13));
    rdx = (u64)(*(u16*)(r12));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141B638F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x101c8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x101d8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rbx + 0x101e8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B640E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x104d8));
    xmm[1] = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_141B640F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9 + r9*2);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + rcx*8 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141B68520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x80) = (u16)(((*(u16*)(rsp + 0x80)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x80)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x80)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x80)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_1427B6984));
    rsi = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_141B6891F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0xe)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141B6895C;
    rcx = (u64)(rbx + 0x50);
    rax = F_1414C7220_sub_141B6891F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((u32)(rdx));
    xmm[3] = (u64)(xmm[6]);
    rax = F_1408AC320_sub_141B6891F(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 0xe)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rcx = (u64)(rdx); }
    rdx = (u64)(u32)((u32)(rax));
    rax = F_14114D500_sub_141B6891F(rcx, rdx, r8, r9);
    L_141B6895C:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    L_141B68961:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rdx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B68961;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(r8 + 0x100);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92D0));
    rcx = (u64)(((rcx) + (0x3d0ULL)));
    zf = ((u64)(((rcx) + (0x3d0ULL))) == 0); sf = ((u64)(((rcx) + (0x3d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141AF3DC0_sub_141B6891F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B689D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x190));
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B68A71;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B68A00:;
    rax = (u64)(*(u16*)(rbp + 0x180));
    rcx = (u64)(*(u16*)(rdi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B68A5D;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B68A5D;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1c));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B68A5D;
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B68A5D;
    xmm[0] = (u64)(*(u16*)(rbx + 0x24));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x6c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B68A5D;
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B68A5D;
    xmm[0] = (u64)(*(u16*)(rbx + 0x14));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x74)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B68A5D;
    xmm[0] = (u64)(*(u16*)(rbx + 0x18));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B68A5D;
    rax = F_141B28460_sub_141B689D0(rcx, rdx, r8, r9);
    L_141B68A5D:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B68A00;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141B68A71:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B694D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B69514;
    xmm[0] = (u64)(0);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14114B630_sub_141B694D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rax + 0x318) = (u16)(rdi);
    *(u16*)(rax + 0x320) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14116B770_sub_141B694D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (0xfff7ffbfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (0xfff7ffbfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (0xfff7ffbfULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    L_141B69514:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x50));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B69525;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14153CA70_sub_141B694D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rdi));
    L_141B69525:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6958A;
    xmm[0] = (u64)(0);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14114B630_sub_141B694D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rax + 0x318) = (u16)(0ULL);
    *(u16*)(rax + 0x320) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14116B770_sub_141B694D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (0xfff7ffbfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (0xfff7ffbfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (0xfff7ffbfULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_141B6958A:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(((rax) + (0x50ULL)));
    zf = ((u64)(((rax) + (0x50ULL))) == 0); sf = ((u64)(((rax) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r9));
    rax = F_141A6E730_sub_141B694D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141B6C62A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rax + 0x41f3af4d) = (u16)(((*(u16*)(rax + 0x41f3af4d)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x41f3af4d)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x41f3af4d)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + rax*8));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r15 + rax*8 + 4));
    *(u16*)(rbp - 0x45) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B6DD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x70));
    return rax;
}

u64 sub_141B6EF48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) | (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx - 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[3] = (u64)(xmm[2]);
    if ((cf || zf)) goto L_141B6EF65;
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[3] = (u64)(xmm[0]);
    L_141B6EF65:;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[7] = (u64)(xmm[5]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B6EF7D;
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx));
    L_141B6EF7D:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[1] = (u64)(xmm[4]);
    if ((cf || zf)) goto L_141B6EF8D;
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    L_141B6EF8D:;
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[8] = (u64)(xmm[6]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B6EFA8;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    L_141B6EFA8:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[2] = (u64)(xmm[3]);
    if ((cf || zf)) goto L_141B6EFB8;
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    L_141B6EFB8:;
    xmm[0] = (u64)(*(u16*)(rdx + 0xc));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B6EFCF;
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xc));
    L_141B6EFCF:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B6EFDC;
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    L_141B6EFDC:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B6EFF4;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    L_141B6EFF4:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B6F001;
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    L_141B6F001:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B6F018;
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    L_141B6F018:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B6F025;
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    L_141B6F025:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x1c));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141B6FD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x58)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6FDCF;
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rax = (u64)(rdx + 0xc);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + rax*8 + 0x20));
    xmm[1] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x5c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rcx + 0x60));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + rax*8 + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rcx + 0x64));
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + rax*8 + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1427BA9F0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B6FDDC;
    L_141B6FDCF:;
    rcx = (u64)(((rcx) + (0x78ULL)));
    zf = ((u64)(((rcx) + (0x78ULL))) == 0); sf = ((u64)(((rcx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14159C7F0_sub_141B6FD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B6FDE6;
    L_141B6FDDC:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141B6FDE6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141B705A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    r9 = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(r9);
    rdx = (u64)((u64)(&g_rip_142832990));
    r8 = (u64)(u32)(0xf7ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = (u64)(*(u16*)(r9 + 8));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(r9 + 0x164);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    r9 = (u64)(u32)(0x27ULL);
    rcx = (u64)(u32)(0x460ULL);
    rax = F_14150BA60_sub_141B705A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1414B1CC0_sub_141B705A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x138);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_141B705A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B707C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1460789C7_sub_141B707C0(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rbx + 0x8c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B70809;
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rsi);
    rax = F_141B6F8F0_sub_141B707C0(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B70809;
    r8 = (u64)(rbx + 0x1c);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    r9 = (u64)(u32)((u32)(r14));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1414B2820_sub_141B707C0(rcx, rdx, r8, r9);
    goto L_141B7080E;
    L_141B70809:;
    rax = (u64)(u32)(1ULL);
    L_141B7080E:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0xd6b36e61ULL);
    return F_141B7088C_sub_141B707C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rcx + 0x58)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    if (zf) goto L_141B70857;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    r9 = (u64)(u32)(6ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(2ULL);
    if (!zf) { r8 = (u64)(u32)((u32)(r9)); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141B707A0_sub_141B707C0(rcx, rdx, r8, r9);
    L_141B70857:;
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_141B71190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)(r14);
    rax = F_141AAC810_sub_141B71190(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rax + 0x38) = (u16)(4ULL);
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rax + 0x4c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rax + 0x58) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax + 0x5c) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rax + 0x64) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u16*)(rax + 0x74) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rdx + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rdx + 0x7c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rdx + 0x68) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rdx + 0x70) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x30)));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (sf) goto L_141B7121C;
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rsi + 0x540));
    r8 = (u64)(rax + rcx*4);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B71223;
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rdx + 0x90) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    *(u16*)(rdx + 0x98) = (u16)((u32)(rax));
    goto L_141B71223;
    L_141B7121C:;
    *(u16*)(rdx + 0x98) = (u16)((u16)(rbx));
    L_141B71223:;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x32)));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (sf) goto L_141B7123A;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rsi + 0x530));
    rbx = (u64)(u32)(*(u16*)(rax + rcx*4));
    L_141B7123A:;
    *(u16*)(rdx + 0xac) = (u16)((u32)(rbx));
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7124A;
    xmm[0] = (u64)(0);
    goto L_141B71252;
    L_141B7124A:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    L_141B71252:;
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rdx + 0x44) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141B71C1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(r10);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rax));
    r11 = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B71C44;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B71C55;
    rax = (u64)(rdx);
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_141B71C51;
    L_141B71C44:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B71C4E;
    rax = (u64)(rdx);
    goto L_141B71C55;
    L_141B71C4E:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_141B71C51:;
    if (cf) { rax = (u64)(r10); }
    L_141B71C55:;
    r9 = (u64)(u32)(*(u16*)(rcx));
    r10 = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B71C81;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B71C8D;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(rax); }
    L_141B71C6E:;
    rax = (u64)(rcx);
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_141B71C81:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B71C6E;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(rax); }
    L_141B71C8D:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(r8);
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r11 = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_141B71CF7;
    L_141B71CC0:;
    r8 = (u64)(u32)(*(u16*)(r9));
    rax = (u64)(r11 - 1);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(rax + rax*2);
    { u16 _a = (u16)(*(u16*)(rbx + r10*4)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141B71CF7;
    xmm[0] = (u64)(*(u16*)(rbx + r10*4));
    rcx = (u64)(r11 + r11*2);
    *(u16*)(rbx + rcx*4) = (u16)(xmm[0]);
    rdx = (u64)(rbx + rcx*4);
    rcx = (u64)(u32)(*(u16*)(rbx + r10*4 + 8));
    r11 = (u64)(rax);
    *(u16*)(rdx + 8) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_141B71CC0;
    L_141B71CF7:;
    xmm[0] = (u64)(*(u16*)(r9));
    rax = (u64)(r11 + r11*2);
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(rbx + rax*4);
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    return rax;
    *(u16*)(rbp + 0x4c9806ba) = (u16)(((*(u16*)(rbp + 0x4c9806ba)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(rdx*2 + 2);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    r11 = (u64)(rdx);
    rbx = (u64)(rcx);
    rbp = (u64)(rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141B71D90;
    L_141B71D50:;
    r10 = (u64)(rax + rax*2);
    r9 = (u64)(u32)(*(u16*)(rbx + r10*4 - 0xc));
    { u16 _a = (u16)(*(u16*)(rbx + r10*4)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141B71D62;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    L_141B71D62:;
    rdx = (u64)(rax + rax*2);
    xmm[0] = (u64)(*(u16*)(rbx + rdx*4));
    rcx = (u64)(r11 + r11*2);
    r8 = (u64)(rbx + rcx*4);
    r11 = (u64)(rax);
    *(u16*)(r8) = (u16)(xmm[0]);
    rax = (u64)(rax*2 + 2);
    rcx = (u64)(u32)(*(u16*)(rbx + rdx*4 + 8));
    *(u16*)(r8 + 8) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141B71D50;
    L_141B71D90:;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B71DB8;
    rcx = (u64)(r11 + r11*2);
    r8 = (u64)(rbx + rcx*4);
    rdx = (u64)(rax + rax*2);
    xmm[0] = (u64)(*(u16*)(rbx + rdx*4 - 0xc));
    r11 = (u64)(rax - 1);
    *(u16*)(r8) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rbx + rdx*4 - 4));
    *(u16*)(r8 + 8) = (u16)((u32)(rcx));
    L_141B71DB8:;
    { u64 _a = (u64)(r11), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_141B71DF7;
    L_141B71DC0:;
    rdx = (u64)(r11 - 1);
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*2);
    r8 = (u64)(rbx + rax*4);
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141B71DF7;
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(r11 + r11*2);
    *(u16*)(rbx + rax*4) = (u16)(xmm[0]);
    rcx = (u64)(rbx + rax*4);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    r11 = (u64)(rdx);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_141B71DC0;
    L_141B71DF7:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(r11 + r11*2);
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(rbx + rax*4);
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
}

u64 sub_141B72880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x418ULL)));
    zf = ((u64)(((rcx) + (0x418ULL))) == 0); sf = ((u64)(((rcx) + (0x418ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141B72800_sub_141B72880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x400));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B728B2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3EDC0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B72880(rcx, rdx, r8, r9);
    L_141B728B2:;
    rcx = (u64)(rdi + 0x358);
    rax = F_141B72690_sub_141B72880(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x270);
    rax = F_141B72730_sub_141B72880(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B6E8F0_sub_141B72880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B76067(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 0xac) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141B760A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141B760CD;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(rdx));
    rsi = (u64)(r9);
    xmm[6] = (u64)(xmm[2]);
    rbx = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B760F7;
    L_141B760CD:;
    *(u8*)(rdi + 0x1d0) = (u8)(((*(u8*)(rdi + 0x1d0)) | (0xcULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x1d0)) | (0xcULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x1d0)) | (0xcULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi + 0x58)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B760F7;
    rax = (u64)(*(u16*)(rbx + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 0x3c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141B760F7;
    xmm[3] = (u64)(xmm[6]);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_141B70D60_sub_141B760A4(rcx, rdx, r8, r9);
    L_141B760F7:;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 0xac) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142512FB0_sub_141B760A4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B76938(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 8));
    rbx = (u64)(((rbx) + (0x102d4ULL)));
    zf = ((u64)(((rbx) + (0x102d4ULL))) == 0); sf = ((u64)(((rbx) + (0x102d4ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0xc));
    return rax;
}

u64 sub_141B76950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rbx + 0x14));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B780C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x2f) = (u8)(((*(u8*)(rbp + 0x2f)) << (0x44ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x2f)) << (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x2f)) << (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B780E8;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141B780DA;
    L_141B780D0:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141B780D0;
    L_141B780DA:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_141B780F2;
    L_141B780E8:;
    r8 = (u64)(u32)(0x20ULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_141B780F2:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B78103;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    L_141B78103:;
    rbp = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rcx + 8) = (u16)(rsi);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B78138;
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(rsi + 8);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_141B780C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141B78138:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7817D;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdi = (u64)(u32)(*(u16*)(rbx)); }
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B78167;
    r8 = (u64)(rsi);
    L_141B78150:;
    rax = (u64)(*(u16*)(r8 + rbp));
    r8 = (u64)(r8 + 8);
    rdx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(r8 + rdx - 8) = (u16)(rax);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B78150;
    L_141B78167:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3E458));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B780C0(rcx, rdx, r8, r9);
    L_141B7817D:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(rax + rcx*8);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx + 0x270) = (u8)(((*(u8*)(rcx + 0x270)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rcx + 0x270)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x270)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (*(u8*)(rcx + 0x270))));
    zf = ((u8)((((u8)(rdx)) | (*(u8*)(rcx + 0x270)))) == 0); sf = ((u8)((((u8)(rdx)) | (*(u8*)(rcx + 0x270)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0xfdULL)));
    zf = ((u8)((((u8)(rdx)) & (0xfdULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x270) = (u8)((u8)(rdx));
    return rax;
    return rax;
}

u64 sub_141B781C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rbx = (u64)(rcx);
    rax = F_141B709A0_sub_141B781C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2c8);
    rax = F_141B6DAB0_sub_141B781C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_141A67E10_sub_141B781C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rsp + 0x20);
    xmm[6] = (u64)(xmm[0]);
    rax = F_141A67DE0_sub_141B781C0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 0x274);
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rax);
    rax = F_141AD9CF0_sub_141B781C0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(&g_rip_1527228AD) = (u8)(((*(u8*)(&g_rip_1527228AD)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(&g_rip_1527228AD)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_1527228AD)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x534043dd) = (u16)(((*(u16*)(rax + 0x534043dd)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + 0x534043dd)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x534043dd)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    r14 = (u64)(r9);
    rbp = (u64)(r8);
    r13 = (u64)(rdx);
    r15 = (u64)(rcx);
    rbx = (u64)(*(u16*)(rax + 0x58));
    *(u16*)(rsp + 0xd0) = (u16)(rbx);
    rax = F_141A4DD10_sub_141B781C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u16*)(rsp + 0xe0));
    return rax;
}

u64 sub_141B79822(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B79830;
    *(u8*)(rdi + 0x1d0) = (u8)(((*(u8*)(rdi + 0x1d0)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x1d0)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x1d0)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    L_141B79830:;
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    if (!cf) goto L_141B798A4;
    rdi = (u64)(((rdi) + (0x1d0ULL)));
    zf = ((u64)(((rdi) + (0x1d0ULL))) == 0); sf = ((u64)(((rdi) + (0x1d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x1a0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u8*)(rdi));
    if ((cf || zf)) goto L_141B7984B;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141B7984B:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((u8)(rax));
    { u16 _r = (u16)(*(u16*)(rsi + 0x28)) & (u16)(0x20000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B798A4;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x58);
    xmm[0] = (u64)(*(u16*)(r12));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x80) = (u16)(0ULL);
    *(u16*)(rsp + 0x88) = (u16)(0ULL);
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = F_141B6D6D0_sub_141B79822(rcx, rdx, r8, r9);
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rdi)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdi)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141B798A4:;
    rsi = (u64)(*(u16*)(rsp + 0xc8));
    rbx = (u64)(*(u16*)(rsp + 0xf8));
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    L_141B798BC:;
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rdx + 0x94));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B798BC;
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_141B7C0D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(r14 + 0x28));
    rax = F_1415A0480_sub_141B7C0D1(rcx, rdx, r8, r9);
    r8 = (u64)(r12 + 0x20);
    return rax;
}

u64 F_141B07070_sub_141B43090(u64, u64, u64, u64);
u64 F_141B43070_sub_141B43090(u64, u64, u64, u64);
u64 F_142513850_sub_141B43090(u64, u64, u64, u64);
u64 F_1414C5480_sub_141B43D9E(u64, u64, u64, u64);
u64 F_141A77110_sub_141B43D9E(u64, u64, u64, u64);
u64 F_141B07070_sub_141B43D9E(u64, u64, u64, u64);
u64 F_141B07C40_sub_141B43D9E(u64, u64, u64, u64);
u64 F_142513840_sub_141B43D9E(u64, u64, u64, u64);
u64 F_142513850_sub_141B43D9E(u64, u64, u64, u64);
u64 F_141B44944_sub_141B448F0(u64, u64, u64, u64);
u64 F_141B3CF80_sub_141B44950(u64, u64, u64, u64);
extern u8 g_rip_1428325D0;
u64 F_14023BCF0_sub_141B45B84(u64, u64, u64, u64);
u64 F_1414F0A40_sub_141B45B84(u64, u64, u64, u64);
u64 F_141B070E0_sub_141B47871(u64, u64, u64, u64);
u64 F_141B07330_sub_141B47871(u64, u64, u64, u64);
u64 F_141B47860_sub_141B47871(u64, u64, u64, u64);
u64 F_140888650_sub_141B47AB2(u64, u64, u64, u64);
u64 F_10F388A40_sub_141B47B3A(u64, u64, u64, u64);
u64 F_140863340_sub_141B47B90(u64, u64, u64, u64);
u64 F_140888650_sub_141B47B90(u64, u64, u64, u64);
u64 F_141B6C450_sub_141B499FD(u64, u64, u64, u64);
u64 F_141B6CA70_sub_141B499FD(u64, u64, u64, u64);
extern u8 g_rip_1425E91A8;
extern u8 g_rip_14282FBEC;
u64 F_14113EF40_sub_141B4C0E0(u64, u64, u64, u64);
u64 F_141A67BA0_sub_141B4C0E0(u64, u64, u64, u64);
u64 F_141ADA6C0_sub_141B4C0E0(u64, u64, u64, u64);
u64 F_141B4C600_sub_141B4CD00(u64, u64, u64, u64);
u64 F_141B4CCC0_sub_141B4D67D(u64, u64, u64, u64);
u64 F_141153B60_sub_141B4DEE8(u64, u64, u64, u64);
u64 F_14026FD80_sub_141B4E1EA(u64, u64, u64, u64);
u64 F_141AAB630_sub_141B4F7FC(u64, u64, u64, u64);
u64 F_141B502B0_sub_141B4F810(u64, u64, u64, u64);
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
u64 F_141A6DFA0_sub_141B5098C(u64, u64, u64, u64);
extern u8 g_rip_1432528B0;
u64 F_14159CBD0_sub_141B523F0(u64, u64, u64, u64);
u64 F_141B51C10_sub_141B523F0(u64, u64, u64, u64);
u64 F_186B9B13D_sub_141B523F0(u64, u64, u64, u64);
extern u8 g_rip_142832720;
u64 F_142513460_sub_141B527E6(u64, u64, u64, u64);
extern u8 g_rip_1427DFD84;
extern u8 g_rip_142832774;
extern u8 g_rip_14283277C;
extern u8 g_rip_141A6F030;
u64 F_14114B630_sub_141B55EB0(u64, u64, u64, u64);
u64 F_141B698B0_sub_141B55EB0(u64, u64, u64, u64);
u64 F_14159CDB0_sub_141B59B00(u64, u64, u64, u64);
u64 F_141A8A4A0_sub_141B59C3E(u64, u64, u64, u64);
u64 F_141B59C5E_sub_141B59C3E(u64, u64, u64, u64);
u64 F_141B28DC0_sub_141B59D20(u64, u64, u64, u64);
u64 F_141B59B80_sub_141B5ACB0(u64, u64, u64, u64);
u64 F_141B5AEA0_sub_141B5ACB0(u64, u64, u64, u64);
extern u8 g_rip_1427B9B64;
extern u8 g_rip_1428327B0;
u64 F_141B5B6B0_sub_141B5B913(u64, u64, u64, u64);
extern u8 g_rip_143253060;
u64 F_1403E4700_sub_141B5BBB0(u64, u64, u64, u64);
u64 F_1414F8150_sub_141B5C080(u64, u64, u64, u64);
u64 F_141ACA5A0_sub_141B5C080(u64, u64, u64, u64);
extern u8 g_rip_1425E72E0;
extern u8 g_rip_1426B5140;
extern u8 g_rip_142BABDF8;
u64 F_141150640_sub_141B5D120(u64, u64, u64, u64);
u64 F_14159A130_sub_141B5D120(u64, u64, u64, u64);
u64 F_141B5D1A0_sub_141B5D120(u64, u64, u64, u64);
extern u8 g_rip_142BABA3C;
extern u8 g_rip_1425E7298;
extern u8 g_rip_1425E7354;
extern u8 g_rip_1428328A0;
u64 F_141A67DE0_sub_141B5F480(u64, u64, u64, u64);
u64 F_141A67E10_sub_141B5F480(u64, u64, u64, u64);
u64 F_141ADA1F0_sub_141B5F480(u64, u64, u64, u64);
u64 F_141A67E10_sub_141B5F4F0(u64, u64, u64, u64);
extern u8 g_rip_14282D030;
u64 F_14116B860_sub_141B5FA30(u64, u64, u64, u64);
u64 F_141B5FC75_sub_141B5FEFE(u64, u64, u64, u64);
u64 F_141B60380_sub_141B60510(u64, u64, u64, u64);
extern u8 g_rip_142C3E9A0;
u64 F_14020ACA0_sub_141B61D50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B61D50(u64, u64, u64, u64);
u64 F_14116B360_sub_141B61E50(u64, u64, u64, u64);
u64 F_14116B860_sub_141B61E50(u64, u64, u64, u64);
u64 F_141B66020_sub_141B61E50(u64, u64, u64, u64);
u64 F_141B641F0_sub_141B62A3C(u64, u64, u64, u64);
u64 F_141B644C0_sub_141B62A3C(u64, u64, u64, u64);
u64 F_141B64B40_sub_141B62A3C(u64, u64, u64, u64);
u64 F_141B64E50_sub_141B62A3C(u64, u64, u64, u64);
u64 F_141B64EF0_sub_141B62A3C(u64, u64, u64, u64);
u64 F_141B704F0_sub_141B62A3C(u64, u64, u64, u64);
extern u8 g_rip_141B641A0;
u64 F_14020AD90_sub_141B62CA3(u64, u64, u64, u64);
u64 F_1406C9C00_sub_141B62CA3(u64, u64, u64, u64);
u64 F_1414BBBD0_sub_141B62CA3(u64, u64, u64, u64);
u64 F_1414BC2D0_sub_141B62CA3(u64, u64, u64, u64);
extern u8 g_rip_142BC49C0;
u64 F_141B619D0_sub_141B65140(u64, u64, u64, u64);
u64 F_141B66370_sub_141B65140(u64, u64, u64, u64);
u64 F_141B7E730_sub_141B65140(u64, u64, u64, u64);
u64 F_141B62550_sub_141B657DC(u64, u64, u64, u64);
u64 F_1414BC2D0_sub_141B658C6(u64, u64, u64, u64);
u64 F_1414BC550_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B62130_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B621A0_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B62350_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B62550_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B639F0_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B77F50_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B7DC60_sub_141B658C6(u64, u64, u64, u64);
u64 F_141B808A0_sub_141B658C6(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141B66B30(u64, u64, u64, u64);
u64 F_141B7E730_sub_141B66B30(u64, u64, u64, u64);
u64 F_14097A680_sub_141B66C80(u64, u64, u64, u64);
u64 F_142512DB0_sub_141B66C80(u64, u64, u64, u64);
extern u8 g_rip_143246420;
u64 F_1414BC550_sub_141B66EB0(u64, u64, u64, u64);
u64 F_141AAE980_sub_141B66EB0(u64, u64, u64, u64);
u64 F_141ADA6B0_sub_141B66EB0(u64, u64, u64, u64);
u64 F_141B6DCC0_sub_141B66EB0(u64, u64, u64, u64);
u64 F_141B6DDE0_sub_141B66EB0(u64, u64, u64, u64);
extern u8 g_rip_1428328B8;
u64 F_1404FD1B0_sub_141B69F10(u64, u64, u64, u64);
u64 F_141A797D0_sub_141B69F10(u64, u64, u64, u64);
u64 F_141B07C40_sub_141B6D040(u64, u64, u64, u64);
u64 F_141B6E5A0_sub_141B6D9A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B6D9D0(u64, u64, u64, u64);
u64 F_141B66480_sub_141B6D9D0(u64, u64, u64, u64);
u64 F_141B6DFF0_sub_141B6D9D0(u64, u64, u64, u64);
u64 F_141B6E250_sub_141B6D9D0(u64, u64, u64, u64);
u64 F_141B6E120_sub_141B6DC80(u64, u64, u64, u64);
u64 F_141B70100_sub_141B70040(u64, u64, u64, u64);
u64 F_14159C880_sub_141B70207(u64, u64, u64, u64);
u64 F_14159CDB0_sub_141B70207(u64, u64, u64, u64);
extern u8 g_rip_142C3D5A0;
u64 F_1414B4040_sub_141B709A0(u64, u64, u64, u64);
u64 F_141B6DDE0_sub_141B709A0(u64, u64, u64, u64);
u64 F_141B70D24_sub_141B70C60(u64, u64, u64, u64);
extern u8 g_rip_142C3EE10;
u64 F_14020AD90_sub_141B73380(u64, u64, u64, u64);
u64 F_141B75010_sub_141B75410(u64, u64, u64, u64);
u64 F_141B0E730_sub_141B76130(u64, u64, u64, u64);
u64 F_141B70B20_sub_141B763FD(u64, u64, u64, u64);
u64 F_141B76DD0_sub_141B76DF1(u64, u64, u64, u64);
u64 F_141B76EB0_sub_141B76DF1(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B78620(u64, u64, u64, u64);
u64 F_141B7A3B0_sub_141B7A980(u64, u64, u64, u64);
u64 F_141B78D00_sub_141B7A9A0(u64, u64, u64, u64);
u64 F_141B78E90_sub_141B7A9A0(u64, u64, u64, u64);
u64 F_141B79260_sub_141B7A9A0(u64, u64, u64, u64);
u64 F_141B7E810_sub_141B7AE10(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141B7C011(u64, u64, u64, u64);
u64 F_14159F3E0_sub_141B7C0E0(u64, u64, u64, u64);
u64 F_1415A1F20_sub_141B7C0E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B7CAF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141B7D050(u64, u64, u64, u64);
u64 F_141B82180_sub_141B7D5A0(u64, u64, u64, u64);
u64 F_141B81220_sub_141B7E02B(u64, u64, u64, u64);
u64 F_141B81BE0_sub_141B7EB40(u64, u64, u64, u64);
u64 F_141B793F0_sub_141B7F480(u64, u64, u64, u64);
u64 F_141B7F4BC_sub_141B7F480(u64, u64, u64, u64);
u64 F_141B7F710_sub_141B7F900(u64, u64, u64, u64);
u64 F_141B7F8D0_sub_141B7F900(u64, u64, u64, u64);
extern u8 g_rip_142832A40;
u64 F_141A8A030_sub_141B7FC90(u64, u64, u64, u64);
u64 F_141B7D1A0_sub_141B7FC90(u64, u64, u64, u64);
u64 F_141B7FC70_sub_141B7FFB0(u64, u64, u64, u64);

u64 sub_141B403F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 4) = (u16)((u16)(rcx));
    *(u16*)(rax + 6) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(r9 + 0x12);
    *(u16*)(rax + 8) = (u16)((u16)(rdx));
    *(u16*)(rax + 0xa) = (u16)((u16)(rcx));
    return rax;
}

u64 sub_141B4063B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 0x48)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B41334(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(r8 + 6);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x64) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 7);
    *(u16*)(r9 + 0x6c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 7);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x70) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 8);
    *(u16*)(r9 + 0x78) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(r8 + 8);
    *(u16*)(r9 + 0x7c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 9);
    *(u16*)(r9 + 0x84) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x88) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0x8c) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0xa);
    *(u16*)(r9 + 0x90) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0xa);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x94) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0x98) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0xb);
    *(u16*)(r9 + 0x9c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0xb);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xa0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xa4) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0xc);
    *(u16*)(r9 + 0xa8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0xc);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xac) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xb0) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0xd);
    *(u16*)(r9 + 0xb4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0xd);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xb8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xbc) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0xe);
    *(u16*)(r9 + 0xc0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0xe);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xc4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xc8) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0xf);
    *(u16*)(r9 + 0xcc) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0xf);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xd0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xd4) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0x10);
    *(u16*)(r9 + 0xd8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0x10);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xdc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xe0) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0x11);
    *(u16*)(r9 + 0xe4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    rax = (u64)(u32)(r8 + 0x11);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xe8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xec) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0x12);
    *(u16*)(r9 + 0xf0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + rax*4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xf4) = (u16)(xmm[0]);
    rax = (u64)(u32)(r8 + 0x12);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4));
    *(u16*)(r9 + 0xf8) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0x13);
    *(u16*)(r9 + 0xfc) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B41DE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x44) = (u8)(((*(u8*)(rbx + 0x44)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(r9) = (u16)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 4) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rbx + 0x240));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + r8*2)));
    return rax;
}

u64 sub_141B42A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + 0x44));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x44) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x7f8));
    *(u16*)(r9 + 0x48) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x800));
    *(u16*)(r9 + 0x50) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x50));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x72c));
    *(u16*)(r9 + 0x54) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x734));
    *(u16*)(r9 + 0x5c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x5c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x5c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x660));
    *(u16*)(r9 + 0x60) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x668));
    *(u16*)(r9 + 0x68) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x68));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x68) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x594));
    *(u16*)(r9 + 0x6c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x59c));
    *(u16*)(r9 + 0x74) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x74));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x74) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x4c8));
    *(u16*)(r9 + 0x78) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x4d0));
    *(u16*)(r9 + 0x80) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x80));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x3fc));
    *(u16*)(r9 + 0x84) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x404));
    *(u16*)(r9 + 0x8c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x8c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x8c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x330));
    *(u16*)(r9 + 0x90) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x338));
    *(u16*)(r9 + 0x98) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0x98));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x264));
    *(u16*)(r9 + 0x9c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x26c));
    *(u16*)(r9 + 0xa4) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0xa4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xa4) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x198));
    *(u16*)(r9 + 0xa8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x1a0));
    *(u16*)(r9 + 0xb0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9 + 0xb0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + 0xb0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0xcc));
    return rax;
}

u64 sub_141B43090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B430A0;
    rax = F_142513850_sub_141B43090(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbp);
    L_141B430A0:;
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rbp));
    r9 = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B430F7;
    r8 = (u64)(*(u16*)(rbx + 0x58));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B430D9;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B430D9;
    rax = (u64)(u32)(rbx + 0x50);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B430E0;
    L_141B430D9:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B430E0:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)(rbp);
    *(u16*)(rbx + 0x58) = (u16)(rbp);
    L_141B430F7:;
    rcx = (u64)(rbx);
    rax = F_141B07070_sub_141B43090(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    return F_141B43070_sub_141B43090(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    { u16 _a = (u16)(*(u16*)(rsi + 0x110)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141B4353B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((long long)(i32)((u32)(rax)));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (6ULL)));
    zf = ((u64)(((rdi) << (6ULL))) == 0); sf = ((u64)(((rdi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rcx + 0x3b8))));
    zf = ((u64)(((rdi) + (*(u16*)(rcx + 0x3b8)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rcx + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    return rax;
}

u64 sub_141B43700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B43D9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xe8ULL);
    rbp = (u64)(u32)((u32)(rsi));
    rbx = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B43DB0:;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43DC0;
    rax = F_141A77110_sub_141B43D9E(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(r14);
    L_141B43DC0:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B43DB0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x230)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B43DFA;
    rdi = (u64)(rbx + 0x100);
    L_141B43DE0:;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43DF0;
    rax = F_141A77110_sub_141B43D9E(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(r14);
    L_141B43DF0:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B43DE0;
    L_141B43DFA:;
    rax = (u64)(*(u16*)(rbx + 0x388));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B43E0D;
    rdx = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B43E12;
    L_141B43E0D:;
    rdx = (u64)(u32)(1ULL);
    L_141B43E12:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(r14);
    if (zf) { rcx = (u64)(rax); }
    L_141B43E20:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B43E49;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43E49;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x378)));
    rdi = (u64)(*(u16*)(rax + rcx + 8));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43E44;
    rax = F_142513840_sub_141B43D9E(rcx, rdx, r8, r9);
    L_141B43E44:;
    rcx = (u64)(rdi);
    goto L_141B43E20;
    L_141B43E49:;
    *(u16*)(rbx + 0xc8) = (u16)(((*(u16*)(rbx + 0xc8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xc8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xc8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x230));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43EA6;
    rdi = (u64)(u32)((u32)(r14));
    L_141B43E60:;
    rax = (u64)(*(u16*)(rbx + 0xf8));
    rcx = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rax + rcx*8)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rax + rcx*8);
    if (zf) goto L_141B43E7A;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1414C5480_sub_141B43D9E(rcx, rdx, r8, r9);
    L_141B43E7A:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x230));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B43E60;
    rcx = (u64)(*(u16*)(rbx + 0xf8));
    rdx = (u64)(u32)(rdx*8);
    r8 = (u64)(u32)(1ULL);
    rax = F_141B07C40_sub_141B43D9E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xf8) = (u16)(r14);
    L_141B43EA6:;
    *(u16*)(rbx + 0x208) = (u16)(r14);
    *(u16*)(rbx + 0x210) = (u16)(r14);
    *(u16*)(rbx + 0x218) = (u16)(r14);
    *(u16*)(rbx + 0x220) = (u16)(r14);
    *(u16*)(rbx + 0x228) = (u16)(r14);
    *(u16*)(rbx + 0x230) = (u16)(r14);
    *(u16*)(rbx + 0x238) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx + 0x388));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B43EEA;
    rcx = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B43EEF;
    L_141B43EEA:;
    rcx = (u64)(u32)(1ULL);
    L_141B43EEF:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdi = (u64)(r14);
    if (zf) { rdi = (u64)(rax); }
    L_141B43F00:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B43F9A;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43F9A;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x378)));
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(*(u16*)(rax + rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43F31;
    rax = F_142513850_sub_141B43D9E(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(r14);
    L_141B43F31:;
    *(u16*)(rdi + 0x28) = (u16)(r14);
    *(u16*)(rdi + 0x30) = (u16)(r14);
    *(u16*)(rdi + 0x38) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x40) = (u16)(r14);
    *(u16*)(rdi + 0x48) = (u16)((u32)(r14));
    r9 = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43F8A;
    r8 = (u64)(*(u16*)(rdi + 0x58));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B43F6C;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B43F6C;
    rax = (u64)(u32)(rdi + 0x50);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B43F73;
    L_141B43F6C:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B43F73:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rdi + 0x50));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdi + 0x50) = (u16)(r14);
    *(u16*)(rdi + 0x58) = (u16)(r14);
    L_141B43F8A:;
    rcx = (u64)(rdi);
    rax = F_141B07070_sub_141B43D9E(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    goto L_141B43F00;
    L_141B43F9A:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x110)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B43FB8;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx + 0x110);
    rax = F_1414C5480_sub_141B43D9E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x110) = (u16)(r14);
    L_141B43FB8:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x118)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B43FD6;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx + 0x118);
    rax = F_1414C5480_sub_141B43D9E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x118) = (u16)(r14);
    L_141B43FD6:;
    *(u16*)(rbx + 0x240) = (u16)(r14);
    rdi = (u64)(rbx + 0xd8);
    *(u16*)(rbx + 0x248) = (u16)(r14);
    rsi = (u64)(u32)((u32)(r14));
    *(u16*)(rbx + 0x250) = (u16)(r14);
    *(u16*)(rbx + 0x258) = (u16)(r14);
    *(u16*)(rbx + 0x260) = (u16)(r14);
    *(u16*)(rbx + 0x128) = (u16)(r14);
    *(u16*)(rbx + 0x130) = (u16)(r14);
    *(u16*)(rbx + 0x138) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x140) = (u16)(r14);
    *(u16*)(rbx + 0x148) = (u16)((u32)(r14));
    return rax;
}

u64 sub_141B448F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(*(u16*)(rcx + 0x68));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)(*(u8*)(rax + 0x878));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4490F;
    { u16 _a = (u16)(*(u16*)(rax + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (r8 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_141B4490F:;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(r9))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(r9)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_141B44944_sub_141B448F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx + 0x68));
    return rax;
}

u64 sub_141B44950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)(rdx + 2);
    rdx = (u64)(rbx);
    rax = F_141B3CF80_sub_141B44950(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20000ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B45B84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_1428325D8));
    rax = (u64)(0x800000000000000fULL);
    rdx = (u64)((u64)(&g_rip_142827F84));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428325D0));
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14023BCF0_sub_141B45B84(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1414F0A40_sub_141B45B84(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B46940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x3f8) = (u16)(rax);
    return rax;
}

u64 sub_141B469C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B46CF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x64) = (u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B46CFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdi);
    rbp = (u64)(u32)((((u32)(rbp)) - (8ULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(8ULL)); cf = ((u32)((u32)(rbp)) < (u32)(8ULL)); sf = ((u32)((((u32)(rbp)) - (8ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B4766A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbp);
    *(u16*)(rdx + 8) = (u16)(rbp);
    return rax;
}

u64 sub_141B47871(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rax + rcx + 8));
    rax = F_141B070E0_sub_141B47871(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return F_141B47860_sub_141B47871(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141B07330_sub_141B47871(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B47AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)((long long)(i32)((u32)(r9)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rcx + 0x3b8))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx + 0x3b8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B47AB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141B47AB8;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B47AB8:;
    rax = (u64)(u32)(*(u16*)(r8 + 0x54));
    *(u16*)(rdx + rax*8 + 8) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(r8 + 0x54));
    *(u8*)(rax + rdx + 1) = (u8)(((*(u8*)(rax + rdx + 1)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + rdx + 1)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + rdx + 1)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0xc) = (u16)((*(u16*)(r8 + 0xc)) - 1); zf = ((u16)(*(u16*)(r8 + 0xc)) == 0);
    return rax;
    { u32 _r = (u32)((u32)(rsi)) & (u32)(0x5f7b87dULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rdi + 0x7489487c)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140888650_sub_141B47AB2(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_141B47B3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_10F388A40_sub_141B47B3A(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x727401e9) = (u8)(((*(u8*)(rbx + 0x727401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x727401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x727401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B47B63;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r8));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B47B63:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x130));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x12c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141B47B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140888650_sub_141B47B90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx + 0x120));
    rax = (u64)(u32)(*(u16*)(rax + rdx*4));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140888650_sub_141B47B90(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x18);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141B47B90(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_140888650_sub_141B47B90(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rdi)));
    zf = ((u64)(((rdx) ^ (rdi))) == 0); sf = ((u64)(((rdx) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(0xff51afd7ed558ccdULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rsi = (u64)(*(u16*)(r10 + 0x1e0));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(*(u16*)(r10 + 0x1e8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r11 = (u64)(rsi - 1);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B47CB6;
    r10 = (u64)(*(u16*)(r10 + 0x1f8));
    L_141B47C92:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B47C9C;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B47CA0;
    L_141B47C9C:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B47CBA;
    L_141B47CA0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141B47C92;
    L_141B47CB6:;
    rdx = (u64)(r9 + rsi*8);
    L_141B47CBA:;
    rcx = (u64)(r9 + rsi*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B47CDA;
    rax = (u64)(u32)(*(u16*)(rbx + 0x12c));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141B47CDA:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141B480EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x390) = (u16)((u32)(r8));
    rax = (u64)(u32)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4812B;
    { u8 _r = (u8)(*(u8*)(rdx + 0x18)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4812B;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (8ULL)));
    zf = ((u8)((((u8)(rcx)) | (8ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r10 + 3);
    *(u8*)(rbx + 0x84) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(rbx + r11*8 + 0x5f8));
    cf = ((u64)(rcx) >> ((rax) & 63)) & 1;
    rcx = (u64)(((rcx) | (1ULL << ((rax) & 63))));
    *(u16*)(rbx + r11*8 + 0x5f8) = (u16)(rcx);
    rax = (u64)(u32)(*(u8*)(rbx + 0x84));
    L_141B4812B:;
    { u8 _r = (u8)(*(u8*)(rdx + 0x20)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B499FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141B6CA70_sub_141B499FD(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4d0);
    rax = F_141B6C450_sub_141B499FD(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4f8);
    return rax;
}

u64 sub_141B4BE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E91A8));
    rbx = (u64)(rdx);
    xmm[2] = (u64)(*(u16*)(rdx + 0x50));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(*(u16*)(rdx + 0x54));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdx + 0x58));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x1c) = (u16)(0ULL);
    *(u16*)(rax - 0xc) = (u16)(0ULL);
    *(u16*)(rax - 0x28) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rdx + 0x5c));
    *(u16*)(rax - 0x24) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B4C000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    *(u16*)(rcx + 0x10) = (u16)(r15);
    r14 = (u64)(rcx + 0xe4);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r15));
    rdi = (u64)(rdx + 0x488);
    *(u16*)(rcx + 0x24) = (u16)(r15);
    rbp = (u64)(u32)((u8)(r8));
    *(u16*)(rcx + 0x2c) = (u16)(r15);
    rsi = (u64)(rdx);
    *(u16*)(rcx + 0x34) = (u16)(r15);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x3c) = (u16)(r15);
    *(u16*)(rcx + 0x44) = (u16)(r15);
    *(u16*)(rcx + 0x4c) = (u16)(r15);
    *(u16*)(rcx + 0x54) = (u16)(r15);
    *(u16*)(rcx + 0x5c) = (u16)(r15);
    *(u16*)(rcx + 0x64) = (u16)(r15);
    *(u16*)(rcx + 0x6c) = (u16)(r15);
    *(u16*)(rcx + 0x74) = (u16)(r15);
    *(u16*)(rcx + 0x7c) = (u16)(r15);
    *(u16*)(rcx + 0x84) = (u16)(r15);
    *(u16*)(rcx + 0x8c) = (u16)(r15);
    *(u16*)(rcx + 0x94) = (u16)(r15);
    *(u16*)(rcx + 0x9c) = (u16)(r15);
    *(u16*)(rcx + 0xa4) = (u16)(r15);
    *(u16*)(rcx + 0xac) = (u16)(r15);
    *(u16*)(rcx + 0xbc) = (u16)(r15);
    return rax;
}

u64 sub_141B4C09B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xbc) = (u16)((u32)(rdi));
    *(u16*)(rcx + 0xc4) = (u16)((u32)(r15));
    *(u16*)(r14 + 0x24) = (u16)(r15);
    return rax;
}

u64 sub_141B4C0AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x45ULL)));
    zf = ((u8)((((u8)(rax)) & (0x45ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rdi));
    *(u16*)(r14) = (u16)(r15);
    *(u16*)(r14 + 8) = (u16)(r15);
    *(u16*)(r14 + 0x10) = (u16)(r15);
    *(u16*)(r14 + 0x18) = (u16)(r15);
    *(u16*)(r14 + 0x20) = (u16)((u32)(r15));
    *(u8*)(r14 + 0x3c) = (u8)(((*(u8*)(r14 + 0x3c)) & (0xf8ULL)));
    zf = ((u8)(((*(u8*)(r14 + 0x3c)) & (0xf8ULL))) == 0); sf = ((u8)(((*(u8*)(r14 + 0x3c)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x30) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141B4C0C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x30) = (u16)(0x3f800000ULL);
    *(u16*)(r14 + 0x38) = (u16)((u32)(r15));
    *(u16*)(rcx) = (u16)(rdx);
    return rax;
}

u64 sub_141B4C0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = F_141ADA6C0_sub_141B4C0E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0x1c) = (u16)(xmm[0]);
    rax = F_14113EF40_sub_141B4C0E0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_14282FBEC));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x440));
    *(u16*)(rbx + 0x3c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x450));
    *(u16*)(rbx + 0x4c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x3c));
    *(u16*)(rbx + 0x54) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x64) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x3c));
    xmm[1] = (u64)(*(u16*)(rbx + 0x44));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x3c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x44) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x4c));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x48));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x4c) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x50));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x50) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_141A67BA0_sub_141B4C0E0(rcx, rdx, r8, r9);
    xmm[4] = (u64)(xmm[0]);
    xmm[5] = (u64)(*(u16*)(rbx + 0x10));
    xmm[1] = (u64)(*(u16*)(rbx + 0x18));
    xmm[2] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(rbx + 0x14));
    return rax;
}

u64 sub_141B4C230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x8c) = (u8)(((*(u8*)(rbx + 0x8c)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x88) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rbx + 0x90));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x8c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B4C250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x8c) = (u16)(((*(u16*)(rbx + 0x8c)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rbx + 0x94));
    *(u16*)(rbx + 0x90) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rbx + 0x98));
    return rax;
}

u64 sub_141B4C370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xd000000) = (u16)(((*(u16*)(rax - 0xd000000)) & (0xfULL)));
    zf = ((u16)(((*(u16*)(rax - 0xd000000)) & (0xfULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0xd000000)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa8) = (u16)(((*(u16*)(rbx + 0xa8)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rbx + 0xac));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0xa0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xac) = (u16)(xmm[1]);
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4C3AC;
    { u8 _a = (u8)(*(u8*)(rsi + 0x24)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf != of)) goto L_141B4C3AC;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B4C3AE;
    L_141B4C3AC:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141B4C3AE:;
    *(u8*)(rbx + 0x13a) = (u8)((u8)(rax));
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rbx + 0x138) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x13e) = (u16)(0x100ULL);
    *(u16*)(rbx + 0x128) = (u16)(r15);
    *(u16*)(rbx + 0x124) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x130) = (u16)(0xffULL);
    *(u16*)(rbx + 0x134) = (u16)(0xffULL);
    *(u16*)(rbx + 0x13b) = (u16)((u16)(r15));
    *(u8*)(rbx + 0x142) = (u8)(1ULL);
    *(u8*)(rbx + 0x140) = (u8)(1ULL);
    return rax;
}

u64 sub_141B4CCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r8 + 0x180));
    rdi = (u64)(rcx);
    r10 = (u64)(u32)((u32)(r9));
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    r15 = (u64)(rdx);
    rbx = (u64)(*(u16*)(rax + r10*8));
    *(u16*)(rbx + 0xa8) = (u16)(((*(u16*)(rbx + 0xa8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B4CD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x124bf) = (u8)(((*(u8*)(rbx + 0x124bf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x124bf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x124bf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141B4CD88;
    r8 = (u64)(u32)((u32)(r9));
    rcx = (u64)(rdi);
    rax = F_141B4C600_sub_141B4CD00(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0xa0) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0xa8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B4CD71;
    xmm[0] = (u64)(*(u16*)(rdi + 0xac));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B4CD71;
    xmm[0] = (u64)(*(u16*)(rdi + 0xb0));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x6c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141B4CD71;
    xmm[0] = (u64)(*(u16*)(rdi + 0x9c));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B4CD71;
    xmm[0] = (u64)(*(u16*)(rdi + 0xa0));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x74)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B4CD71;
    xmm[0] = (u64)(*(u16*)(rdi + 0xa4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B4CD7A;
    L_141B4CD71:;
    { u16 _r = (u16)(*(u16*)(rsi + 8)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4CD81;
    L_141B4CD7A:;
    *(u8*)(rbx + 0xa2) = (u8)(((*(u8*)(rbx + 0xa2)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xa2)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xa2)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141B4CD81:;
    rcx = (u64)(u32)(*(u8*)(rbx + 0xa2));
    L_141B4CD88:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x138));
    r14 = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0xa4) = (u16)((u16)(rax));
    rsi = (u64)(u32)(1ULL);
    rax = (u64)(u32)(*(u8*)(rbx + 0xa1));
    rcx = (u64)(u32)((u8)(rcx));
    cf = ((u32)((u32)(rcx)) >> (((u32)(rax)) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << (((u32)(rax)) & 31))));
    rax = (u64)(u32)(*(u8*)(rbx + 0xa0));
    rdx = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_141B4D67D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x44) = (u16)((*(u16*)(rcx - 0x44)) + 1); zf = ((u16)(*(u16*)(rcx - 0x44)) == 0);
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(u32)(*(u16*)(r15 + 0x190));
    rdi = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4D6B7;
    L_141B4D6A0:;
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(r15);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_141B4CCC0_sub_141B4D67D(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B4D6A0;
    L_141B4D6B7:;
    rax = (u64)(u32)(*(u8*)(r15 + 0xd5));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x12c));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141B4DB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x64) = (u8)(((*(u8*)(rdi + 0x64)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x5c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B4DD02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B4DD1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(0x1fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + 0x180));
    rdi = (u64)(*(u16*)(r14 + rax));
    return rax;
}

u64 sub_141B4DEE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0xb8ULL);
    *(u16*)(r14 + 0xc0) = (u16)((u32)(r15));
    *(u16*)(r14 + 0xc8) = (u16)((u32)(r15));
    *(u16*)(r14 + 0xd0) = (u16)(r15);
    *(u16*)(r14 + 0xd8) = (u16)((u32)(r15));
    *(u16*)(r14 + 0xe0) = (u16)((u32)(r15));
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(r14 + 8) = (u16)(rcx);
    rax = F_141153B60_sub_141B4DEE8(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 0x10) = (u16)((u32)(r15));
    *(u16*)(r14 + 0x20) = (u16)((u32)(r15));
    xmm[0] = (u64)(*(u16*)(rbx + 0x14bc));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E91A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r14 + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x14b8));
    *(u16*)(r14 + 0x18) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141B4DF56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x14c0));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x1c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141B4E1EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x48ULL)));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rbp));
    rcx = (u64)(rdi + 0x78);
    rax = F_14026FD80_sub_141B4E1EA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B4E384(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x33ULL)));
    zf = ((u8)((((u8)(rax)) + (0x33ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x33ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (5ULL)));
    zf = ((u8)((((u8)(rbx)) >> (5ULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rdx = (u64)(rcx); }
    return rax;
}

u64 sub_141B4E42E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    r8 = (u64)(((long long)(r8) * (long long)(rax)));
    rbp = (u64)(rdx);
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_141B4E680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4E693;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4E693:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(0ULL);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rsi + 0x98));
    return rax;
}

u64 sub_141B4E910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rdx)));
    rax = (u64)(rdx + 0x200);
    r9 = (u64)(rdx + 0x10);
    rbx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141B4EDBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    return rax;
}

u64 sub_141B4F080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rbp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F095;
    *(u16*)(rax + 0x20) = (u16)((*(u16*)(rax + 0x20)) - 1); zf = ((u16)(*(u16*)(rax + 0x20)) == 0);
    L_141B4F095:;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rdx = (u64)((long long)(short)(*(u16*)(rax + rcx*8)));
    r10 = (u64)(rax + rcx*8);
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F0EC;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B4F0D0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B4F0D0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141B4F0D7;
    L_141B4F0D0:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141B4F0D7:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r15);
    *(u16*)(rdx + 8) = (u16)(r15);
    L_141B4F0EC:;
    rcx = (u64)(*(u16*)(r10 + 8));
    return rax;
}

u64 sub_141B4F710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E727C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B4F7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsi + 0x78);
    rdx = (u64)(r14);
    rcx = (u64)(rdi + 0xa8);
    return rax;
}

u64 sub_141B4F7FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141AAB630_sub_141B4F7FC(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0xe8));
    return rax;
}

u64 sub_141B4F810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rbx = (u64)(rsp + 0xf0);
    rax = F_141B502B0_sub_141B4F810(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0xc8));
    rax = (u64)(*(u16*)(rdi + 0xd0));
    return rax;
}

u64 sub_141B4F8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    if (zf) { rcx = (u64)(rax); }
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B4F8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x90)));
    r8 = (u64)(*(u16*)(rax + rcx + 8));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rsp + rax*8 + 0x20) = (u16)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141B4FAC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rcx)); }
    rbx = (u64)(u32)(rax*2 + 1);
    return rax;
}

u64 sub_141B501E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    rcx = (u64)(u32)(*(u16*)(r9 + 0xda));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(r9 + 0xd8) = (u16)((u16)(rdx));
    if ((cf || zf)) { r8 = (r8 & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(r9 + 0xda) = (u16)((u16)(r8));
    return rax;
}

u64 sub_141B50624(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x7c)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141B5098C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x4c8d4c00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rbx + 0xc));
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    rax = F_141A6DFA0_sub_141B5098C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x90));
    rdx = (u64)(rbx - 0x40);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    r9 = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rsp + 0x100));
    return rax;
}

u64 sub_141B50EDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x30));
    return rax;
}

u64 sub_141B5120F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B51AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r8))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rsi)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x3c));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(rcx))));
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    return rax;
}

u64 sub_141B51AE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x29) = (u8)(((*(u8*)(rdi + rcx + 0x29)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x29)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x29)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r10))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rsi)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141B51E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x1c) = (u16)((u32)(rsi));
    *(u16*)(rdx + 0xc) = (u16)(0ULL);
    *(u16*)(rdx + 8) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(r14 + 0x60));
    rcx = (u64)(u32)(*(u16*)(rax + 0x80));
    xmm[0] = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)((u64)(&g_rip_1432528B0));
    *(u16*)(rdx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rbx) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_141B523F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_186B9B13D_sub_141B523F0(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(r15);
    rax = (u64)(((rax) << (2ULL)));
    zf = ((u64)(((rax) << (2ULL))) == 0); sf = ((u64)(((rax) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(r13*4);
    r15 = (u64)(u32)((u32)(r8));
    L_141B52418:;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141B52451;
    rbp = (u64)(u32)((u32)(r12));
    L_141B52420:;
    rax = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rcx = (u64)(r14);
    rax = F_14159CBD0_sub_141B523F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B52420;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(r13*4);
    L_141B52451:;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (r13)));
    zf = ((u64)(((rsi) + (r13))) == 0); sf = ((u64)(((rsi) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B52418;
    rbp = (u64)(*(u16*)(rsp + 0xe0));
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    r13 = (u64)(*(u16*)(rsp + 0xf0));
    rdx = (u64)(*(u16*)(rsp + 0xe8));
    rax = (u64)(rsp + 0xf8);
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    rax = F_141B51C10_sub_141B523F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B527E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 0x60));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(r14 + 1);
    rax = (u64)(rax + rax*2);
    *(u16*)(r12 + rax*4 + 8) = (u16)(xmm[0]);
    r8 = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rdx = (u64)(*(u16*)(rsi + 0x40));
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    rax = F_142513460_sub_141B527E6(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x60));
    r9 = (u64)(u32)(rbx + 1);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(r14 + 0x11);
    rax = (u64)(rax + rax*2);
    *(u16*)(r12 + rax*4 + 8) = (u16)(xmm[0]);
    r8 = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rdx = (u64)(*(u16*)(rsi + 0x40));
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    rax = F_142513460_sub_141B527E6(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x60));
    rbx = (u64)((u64)(&g_rip_142832720));
    r15 = (u64)(u32)(*(u8*)(rsp + 0xb8));
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E91A8));
    xmm[6] = (u64)(0);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B52878(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + (*(u8*)(rax - 0x73)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x40ULL)));
    zf = ((u8)((((u8)(rax)) + (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + rax*4 + 8) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rbx));
    r9 = (u64)(rsp + 0x98);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    return rax;
}

u64 sub_141B530A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0xccfdbbc) = (u8)(((*(u8*)(rbx - 0xccfdbbc)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0xccfdbbc)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0xccfdbbc)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r13 + 0x14));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1bULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1bULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1bULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1aULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rdx - 0x60) = (u8)((u8)(rax));
    { u64 _a = (u64)(r8), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141B5325A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(r12 + rcx*4 + 8));
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_141B53D99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[4] = (u64)(*(u16*)(rbx + 0x30));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B544A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(*(u16*)(&g_rip_1427DFD84));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(r12);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rax = (u64)(u32)(rbx + 0x10);
    rax = (u64)(long long)(i32)rax;
    rbx = (u64)(rax + rax*2);
    rax = (u64)(rax*4);
    rbx = (u64)(((rbx) << (2ULL)));
    zf = ((u64)(((rbx) << (2ULL))) == 0); sf = ((u64)(((rbx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rdi + 0x8c);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_141B54604(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x98) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1aULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + rdx + 0x18) = (u8)((u8)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(&g_rip_142832774)));
    xmm[3] = (u64)(*(u16*)(r11 + rdx*4));
    rax = (u64)(rdx + rdx*2);
    *(u16*)(r13 + rax*4 + 8) = (u16)(xmm[3]);
    rax = (u64)(rdx + rdx*2);
    xmm[1] = (u64)(*(u16*)(r13 + rax*4));
    xmm[2] = (u64)(*(u16*)(r13 + rax*4 + 4));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(*(u16*)(rsp + 0x98));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x98) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_141B546AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0xc));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1dULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1dULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1dULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B54824(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + rdx + 0x18) = (u8)((u8)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(&g_rip_14283277C)));
    return rax;
}

u64 sub_141B5514A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r12 + 8));
    rcx = (u64)(u32)(r8 + 7);
    rbx = (u64)(u32)(*(u16*)(r15 + 4));
    return rax;
}

u64 sub_141B55157(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x44ULL)));
    zf = ((u8)((((u8)(rax)) + (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141B55934(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x3b8))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x3b8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B55EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x136d8ULL) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x78) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_14114B630_sub_141B55EB0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141A6F030));
    *(u16*)(rdi + 0x320) = (u16)(rbx);
    *(u16*)(rdi + 0x318) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xa0));
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    { u8 _r = (u8)(*(u8*)(rdi + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B55F01;
    rdx = (u64)(u32)(*(u8*)(rbp + 0xb0));
    rcx = (u64)(rbx);
    rax = F_141B698B0_sub_141B55EB0(rcx, rdx, r8, r9);
    L_141B55F01:;
    rdi = (u64)(*(u16*)(rbp + 0xa8));
    *(u8*)(r15 + r13 + 0x10) = (u8)(((*(u8*)(r15 + r13 + 0x10)) | (3ULL)));
    zf = ((u8)(((*(u8*)(r15 + r13 + 0x10)) | (3ULL))) == 0); sf = ((u8)(((*(u8*)(r15 + r13 + 0x10)) | (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x94) = (u16)((*(u16*)(rdi + 0x94)) + 1); zf = ((u16)(*(u16*)(rdi + 0x94)) == 0);
    goto L_141B55F27;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rbp + 0xa8));
    L_141B55F27:;
    r13 = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B55F3F;
    xmm[0] = (u64)(*(u16*)(r13 + rdx*4));
    goto L_141B55F42;
    L_141B55F3F:;
    xmm[0] = (u64)(0);
    L_141B55F42:;
    rcx = (u64)(u32)(*(u16*)(r12 + r14*4 + 0x22));
    return rax;
}

u64 sub_141B568A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp - 0x49);
    xmm[0] = (u64)(*(u16*)(rbp + rdx*4 - 0x59));
    rcx = (u64)(r15);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    return rax;
}

u64 sub_141B572D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + 4));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r9));
    return rax;
}

u64 sub_141B57980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(r14 + 0x28));
    rdx = (u64)(*(u16*)(r14 + 0x18));
    r10 = (u64)(*(u16*)(r14 + 8));
    r9 = (u64)(u32)((u16)(rsi));
    rax = (u64)(u32)(*(u16*)(r8 + r9*2));
    xmm[2] = (u64)(*(u16*)(rdx + rax*4));
    return rax;
}

u64 sub_141B59B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x30);
    rax = F_14159CDB0_sub_141B59B00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0x3fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141B59C3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_141A8A4A0_sub_141B59C3E(rcx, rdx, r8, r9);
    return F_141B59C5E_sub_141B59C3E(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    return rax;
}

u64 sub_141B59D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141B59D45;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi + 0x2500);
    r9 = (u64)(rsi + 0x2310);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(r15);
    rcx = (u64)(rdi);
    rax = F_141B28DC0_sub_141B59D20(rcx, rdx, r8, r9);
    L_141B59D45:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0xa1));
    return rax;
}

u64 sub_141B59F6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(r12 + 0xa8));
    return rax;
}

u64 sub_141B5A21A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141B5A21E;
    rsi = (u64)(u32)((u32)(rdi));
    L_141B5A21E:;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    r12 = (u64)(*(u16*)(rbp + 0x6f));
    rax = (u64)(*(u16*)(r12 + 0xa8));
    return rax;
}

u64 sub_141B5ACB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141B5AEA0_sub_141B5ACB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rax + 0x10));
    cf = ((u32)((u32)(rdx)) >> ((0x17ULL) & 31)) & 1;
    if (cf) goto L_141B5ACF1;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B5ACF1;
    { u16 _a = (u16)(*(u16*)(rax + 0xd8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B5ACF1;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x2348));
    { u16 _a = (u16)(*(u16*)(rax + 0xb0)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B5ACF1;
    r9 = (u64)(rdi);
    r8 = (u64)(rbx);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_141B59B80_sub_141B5ACB0(rcx, rdx, r8, r9);
    L_141B5ACF1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141B5B32F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1427B9B64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1427B9B64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    return rax;
}

u64 sub_141B5B576(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    xmm[0] = (u64)(*(u16*)(&g_rip_1428327B0));
    rax = (u64)(rsp + 0x98);
    r9 = (u64)(rsp + 0x34);
    return rax;
}

u64 sub_141B5B5DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_141B5B913(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141B5B6B0_sub_141B5B913(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B5BA17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141B5BA3D;
    *(u8*)(rbp + 0x57) = (u8)(((*(u8*)(rbp + 0x57)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x50);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x78) = (u16)(0x11ULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x3d) = (u8)((u8)(rax));
    L_141B5BA3D:;
    rcx = (u64)(rbp + 0x78);
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x7c) = (u16)(7ULL);
    rax = (u64)(*(u16*)(rbp + 0x78));
    rdx = (u64)(u32)(rbx + 6);
    *(u16*)(rbp + 0x78) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rbp + 0x78) = (u16)(2ULL);
    *(u8*)(rbp + 0x7a) = (u8)(0xfULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x78));
    *(u16*)(rbp + 0x78) = (u16)((u32)(rbx));
    *(u16*)(rbp + 0x79) = (u16)(0x101ULL);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x78));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x22) = (u16)((u16)(rbx));
    *(u16*)(rsp + 0x40) = (u16)(0x45ULL);
    *(u16*)(rsp + 0x48) = (u16)(0x78ULL);
    *(u8*)(rsp + 0x26) = (u8)(3ULL);
    return rax;
}

u64 sub_141B5BBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_143253060));
    rdi = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rax = F_1403E4700_sub_141B5BBB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B5BC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rax - 0xd8);
    rsp = (u64)(((rsp) - (0x1a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1a0ULL)); cf = ((u64)(rsp) < (u64)(0x1a0ULL)); sf = ((u64)(((rsp) - (0x1a0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x58) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141B5BD27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0xc) = (u8)(((*(u8*)(rdi + 0xc)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[9] = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_141B5BFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x160f333ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x160f333ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x160f333ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    r8 = (u64)(u32)(r9 - 0x2d);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(u32)(3ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_141B5C03D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    r9 = (u64)(u32)(0x50ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 0x4f);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    r8 = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(r14);
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B5C076(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rbp - 0x10) = (u8)(((*(u8*)(rbp - 0x10)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141B5C080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rbp));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rbx = (u64)(*(u16*)(rax + 0x30));
    rax = F_141ACA5A0_sub_141B5C080(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    r8 = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x1460));
    rdx = (u64)(r14);
    rax = F_1414F8150_sub_141B5C080(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x100));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[12] = (u64)(*(u16*)(rsp + 0x120));
    return rax;
}

u64 sub_141B5D120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x8d0);
    rax = F_141150640_sub_141B5D120(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142BABDF8));
    rcx = (u64)(rsp + 0x60);
    rax = F_14159A130_sub_141B5D120(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    xmm[1] = (u64)(*(u16*)(rsp + 0x64));
    *(u16*)(rbp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rbp + 0x58) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x54) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x5c) = (u16)(0x3f800000ULL);
    return F_141B5D1A0_sub_141B5D120(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72E0));
    *(u16*)(rbp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426B5140));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B5D190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x11ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x11ULL) & 7)) & 7))));
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) + ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r15)) + ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r15)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142BABA3C));
    r9 = (u64)(u32)(0x90ULL);
    rax = (u64)(*(u16*)(r15));
    r8 = (u64)(u32)(8ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    *(u16*)(rbp + 0x34) = (u16)(xmm[0]);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    return rax;
}

u64 sub_141B5E798(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x3d) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(rcx + 6);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141B5EC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E7298));
    rdi = (u64)(u32)((u32)(r8));
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E7354));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    *(u16*)(rbp - 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B5F450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0xf0) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141B5F480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0xc0) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xd0) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xe0) = (u16)(0ULL);
    rax = F_141A67E10_sub_141B5F480(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rsp + 0x20);
    xmm[6] = (u64)(xmm[0]);
    rax = F_141A67DE0_sub_141B5F480(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x90);
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rax);
    rax = F_141ADA1F0_sub_141B5F480(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1428328A0));
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(0);
    return rax;
}

u64 sub_141B5F4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x80) = (u16)(0ULL);
    rax = F_141A67E10_sub_141B5F4F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141B5FA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_14282D030)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) { rbx = (u64)(u32)((u32)(r12)); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xf8)))(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_14282D030)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    r8 = (u64)(*(u16*)(rsi + 0x48));
    r13 = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_141B5FA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    if (!cf) { r13 = (u64)(u32)((u32)(rbp)); }
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r8);
    rax = F_14116B860_sub_141B5FA30(rcx, rdx, r8, r9);
    r11 = (u64)(*(u16*)(rsp + 0xd8));
    return rax;
}

u64 sub_141B5FED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x20) = (u8)(((*(u8*)(rbx + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r12 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(r12 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(r12 + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(r12 + 0x50) = (u16)(xmm[1]);
    *(u16*)(rbx) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[4]);
    return rax;
}

u64 sub_141B5FEFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    *(u16*)(rbx + 0x20) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[7]);
    *(u16*)(rbx + 0x50) = (u16)(xmm[2]);
    rdi = (u64)(((rdi) + (0x58ULL)));
    zf = ((u64)(((rdi) + (0x58ULL))) == 0); sf = ((u64)(((rdi) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141B5FC75_sub_141B5FEFE(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r13));
    return rax;
}

u64 sub_141B60510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rdi);
    rbp = (u64)(rax);
    rax = F_141B60380_sub_141B60510(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r15);
    return rax;
}

u64 sub_141B60570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r11 = (u64)(r8);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_141B60616;
    L_141B60590:;
    r10 = (u64)(r11 - 1);
    r10 = (u64)(((long long)(r10) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(r10) * (long long)(0x58ULL)));
    r8 = (u64)(*(u16*)(rax + rbx));
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B605C3;
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(r9 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B605C3;
    rcx = (u64)(*(u16*)(rax + rbx + 0x10));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(r9 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B605C3;
    rcx = (u64)(*(u16*)(r9 + 0x18));
    { u16 _a = (u16)(*(u16*)(rax + rbx + 0x18)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    L_141B605C3:;
    rcx = (rcx & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B60616;
    xmm[0] = (u64)(*(u16*)(rax + rbx));
    rcx = (u64)(((long long)(r11) * (long long)(0x58ULL)));
    r11 = (u64)(r10);
    *(u16*)(rcx + rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rbx + 0x10));
    *(u16*)(rcx + rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + rbx + 0x20));
    *(u16*)(rcx + rbx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rbx + 0x30));
    *(u16*)(rcx + rbx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + rbx + 0x40));
    *(u16*)(rcx + rbx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rbx + 0x50));
    *(u16*)(rcx + rbx + 0x50) = (u16)(xmm[1]);
    { u64 _a = (u64)(r10), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_141B60590;
    L_141B60616:;
    xmm[0] = (u64)(*(u16*)(r9));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(((long long)(r11) * (long long)(0x58ULL)));
    *(u16*)(rax + rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    *(u16*)(rax + rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x20));
    *(u16*)(rax + rbx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x30));
    *(u16*)(rax + rbx + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B60762(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rbx + 0x30) = (u16)(((*(u16*)(rax + rbx + 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rcx + rbx - 0x18));
    *(u16*)(rax + rbx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + rbx - 8));
    return rax;
}

u64 sub_141B60C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u8*)(rcx - 0x73) = (u8)((((u8)(*(u8*)(rcx - 0x73)) >> ((0x51ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x73)) << ((8 - ((0x51ULL) & 7)) & 7))));
    *(u16*)(rax + rax*8 - 0x2ebbf0b7) = (u16)((*(u16*)(rax + rax*8 - 0x2ebbf0b7)) + 1); zf = ((u16)(*(u16*)(rax + rax*8 - 0x2ebbf0b7)) == 0);
    rax = (u64)(((long long)(r10) * (long long)(0x58ULL)));
    rcx = (u64)(((long long)(rdx) * (long long)(0x58ULL)));
    r9 = (u64)(rdx*2 + 2);
    r10 = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(rcx + r8));
    *(u16*)(rax + r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + r8 + 0x10));
    *(u16*)(rax + r8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + r8 + 0x20));
    return rax;
}

u64 sub_141B60E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x120);
    *(u16*)(rcx) = (u16)((u32)(r8));
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r8));
    rdx = (u64)(u32)(r8 + 3);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x20) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x28) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x38) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x40) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x48) = (u16)(r8);
    *(u16*)(rcx + 0x50) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x58) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x60) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x68) = (u16)(r8);
    *(u16*)(rcx + 0x70) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x78) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x80) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x88) = (u16)(r8);
    *(u16*)(rcx + 0x90) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x98) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xa0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xa8) = (u16)(r8);
    *(u16*)(rcx + 0xb0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xb8) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xc0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xc8) = (u16)(r8);
    *(u16*)(rcx + 0xd0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xd8) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xe0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xe8) = (u16)(r8);
    *(u16*)(rcx + 0xf0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xf8) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x100) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x108) = (u16)(r8);
    *(u16*)(rcx + 0x110) = (u16)((u32)(r8));
    return rax;
}

u64 sub_141B60F51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 - 0x7f) = (u8)(((*(u8*)(rcx + rcx*4 - 0x7f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x7f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x7f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B6122E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r14 = (u64)(r14 + 0x368);
    return rax;
}

u64 sub_141B61D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_141B61D50(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x102f8) = (u16)(rax);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B61DB0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x102f0));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rbx = (u64)(u32)((u32)(rax)); }
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B61D9A;
    r8 = (u64)(rsi);
    L_141B61D80:;
    rax = (u64)(*(u16*)(r8 + rbp));
    r8 = (u64)(r8 + 8);
    rdx = (u64)(*(u16*)(rdi + 0x102f8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(r8 + rdx - 8) = (u16)(rax);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B61D80;
    L_141B61D9A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3E9A0));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B61D50(rcx, rdx, r8, r9);
    L_141B61DB0:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x102f0));
    rax = (u64)(*(u16*)(rdi + 0x102f8));
    return rax;
}

u64 sub_141B61E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B61F37;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    L_141B61E80:;
    rax = (u64)(*(u16*)(r15 + 8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(r14 + rax));
    { u16 _a = (u16)(*(u16*)(rsi + 0xe)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rbx = (u64)(rsi); }
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B61EE9;
    rax = (u64)(*(u16*)(rbx + 0x3d8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B61EAA;
    rax = (u64)(*(u16*)(rbx + 0x3d0));
    L_141B61EAA:;
    { u16 _a = (u16)(*(u16*)(rax + 0x430)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B61EE9;
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(r13 + 0x10310);
    rdx = (u64)(u32)(1ULL);
    rax = F_141B66020_sub_141B61E50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r13 + 0x10310));
    rax = (u64)(*(u16*)(r13 + 0x10318));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(r13 + 0x10310) = (u16)((u32)(rax));
    *(u16*)(rdx) = (u16)(rbx);
    L_141B61EE9:;
    rcx = (u64)(rsi);
    rax = F_14116B360_sub_141B61E50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B61F10;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = F_14116B860_sub_141B61E50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xf8)))(rcx, rdx, r8, r9);
    L_141B61F10:;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B61E80;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_141B61F37:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rbp = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x758);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(rbp + 0xc28);
    rsi = (u64)(u32)(2ULL);
    rdi = (u64)(rbx);
    L_141B61F80:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x368ULL)));
    zf = ((u64)(((rdi) + (0x368ULL))) == 0); sf = ((u64)(((rdi) + (0x368ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 0x368);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B61F80;
    rbx = (u64)(rbp + 0x12f8);
    rsi = (u64)(u32)(0x20ULL);
    rdi = (u64)(rbx);
    L_141B61FB0:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x738ULL)));
    zf = ((u64)(((rdi) + (0x738ULL))) == 0); sf = ((u64)(((rdi) + (0x738ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 0x738);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B61FB0;
    rcx = (u64)(rbp + 0xf9f8);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xfcc8);
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141B62020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx + 0x758);
    rbx = (u64)(u32)((u32)(rbp));
    rdi = (u64)(u32)(rbp + 3);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_141B621BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rax - 0x28) = (u16)(r15);
    r9 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(rcx);
    r14 = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax + 0x18) = (u16)(rcx);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    *(u16*)(rax) = (u16)(1ULL);
    rax = (u64)(rax + 0x28);
    return rax;
}

u64 sub_141B62337(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp - 0x4a));
    rsp = (u64)(((rsp) + (0x568ULL)));
    zf = ((u64)(((rsp) + (0x568ULL))) == 0); sf = ((u64)(((rsp) + (0x568ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B626AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x80) = (u8)(((*(u8*)(rax + 0x80)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rdi + 0x10248) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rdi + 0x10258) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x98));
    *(u16*)(rdi + 0x10260) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x101c8) = (u8)(((*(u8*)(rdi + 0x101c8)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x101c8)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x101c8)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x10228) = (u16)(rcx);
    xmm[1] = (u64)(0);
    *(u16*)(rdi + 0x10230) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141B62950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(*(u8*)(rcx + 0x25));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rax + 0xd8));
    rsi = (u64)(*(u16*)(rax + 0xe0));
    return rax;
}

u64 sub_141B62A3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rbx + 0xc28);
    rsi = (u64)(u32)(2ULL);
    L_141B62A48:;
    rcx = (u64)(rdi);
    rax = F_141B704F0_sub_141B62A3C(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141B64EF0_sub_141B62A3C(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x368ULL)));
    zf = ((u64)(((rdi) + (0x368ULL))) == 0); sf = ((u64)(((rdi) + (0x368ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B62A48;
    rdi = (u64)(rbx + 0x12f8);
    rsi = (u64)(u32)(0x20ULL);
    L_141B62A74:;
    rcx = (u64)(rdi);
    rax = F_141B704F0_sub_141B62A3C(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141B64EF0_sub_141B62A3C(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x738ULL)));
    zf = ((u64)(((rdi) + (0x738ULL))) == 0); sf = ((u64)(((rdi) + (0x738ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B62A74;
    rcx = (u64)(rbx + 0xf9f8);
    rax = F_141B704F0_sub_141B62A3C(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141B64EF0_sub_141B62A3C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B641F0_sub_141B62A3C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B644C0_sub_141B62A3C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B64E50_sub_141B62A3C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B64B40_sub_141B62A3C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B62CA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x59) = (u16)(rbx);
    rcx = (u64)(rax + rax*4);
    rdx = (u64)(rdx + rcx*8);
    rax = (u64)((u64)(&g_rip_141B641A0));
    rcx = (u64)(rbp - 0x59);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = F_1406C9C00_sub_141B62CA3(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x59));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B62CD4;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141B62CFA;
    goto L_141B62CD8;
    L_141B62CD4:;
    rcx = (u64)(rbp - 0x59);
    L_141B62CD8:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x59));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B62CFA;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141B62CA3(rcx, rdx, r8, r9);
    L_141B62CFA:;
    rcx = (u64)(*(u16*)(rdi + 0x10508));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1414BC2D0_sub_141B62CA3(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x10508));
    rdx = (u64)(rbp - 0x29);
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)(2ULL);
    rax = F_1414BBBD0_sub_141B62CA3(rcx, rdx, r8, r9);
    rbx = (u64)(rbp + 0x4f);
    return rax;
}

u64 sub_141B63501(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BC49C0) = (u16)(1ULL);
    return rax;
}

u64 sub_141B637B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 0x103b0);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) & (0x916fa882ULL)));
    zf = ((u32)((((u32)(rax)) & (0x916fa882ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x916fa882ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B63C94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B63E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_141B64280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x9d58))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x9d58)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0x9d58)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xa490))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xa490)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xa490)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xabc8))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xabc8)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xabc8)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xb300))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xb300)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xb300)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xba38))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xba38)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rcx + 0xba38)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B65140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx + 0x10350);
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(0ULL);
    rax = F_141B7E730_sub_141B65140(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0xc0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B651A0;
    rcx = (u64)(rdi + 0x20);
    rax = F_141B7E730_sub_141B65140(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rbx = (u64)(*(u16*)(rax + 0xc8));
    rax = F_141B7E730_sub_141B65140(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + 0xc0));
    rax = F_141B619D0_sub_141B65140(rcx, rdx, r8, r9);
    L_141B651A0:;
    rdi = (u64)(((rdi) + (0x12f8ULL)));
    zf = ((u64)(((rdi) + (0x12f8ULL))) == 0); sf = ((u64)(((rdi) + (0x12f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rbp = (u64)(u32)(0x20ULL);
    L_141B651B1:;
    rcx = (u64)(rdi);
    rax = F_141B7E730_sub_141B65140(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0xc0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B6522E;
    rcx = (u64)(rdi);
    rax = F_141B7E730_sub_141B65140(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rax + 0xc8));
    rax = F_141B7E730_sub_141B65140(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rsi);
    r14 = (u64)(u32)(*(u16*)(rax + 0xc0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_141B66370_sub_141B65140(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(u32)((u32)(r14));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rsi + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rsi + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141B65228;
    L_141B65210:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rax);
    rbx = (u64)(rbx + 0x10);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B65210;
    rcx = (u64)(u32)(*(u16*)(rsi));
    L_141B65228:;
    rax = (u64)(u32)(rcx + r14);
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_141B6522E:;
    rdi = (u64)(((rdi) + (0x738ULL)));
    zf = ((u64)(((rdi) + (0x738ULL))) == 0); sf = ((u64)(((rdi) + (0x738ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B651B1;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141B657DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_141B62550_sub_141B657DC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B658C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x6bLL));
    *(u16*)(rbx + rcx*4 - 0x3a) = (u16)((*(u16*)(rbx + rcx*4 - 0x3a)) + 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x3a)) == 0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_141B621A0_sub_141B658C6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10508));
    rax = F_1414BC550_sub_141B658C6(rcx, rdx, r8, r9);
    goto L_141B65925;
    rcx = (u64)(rbx + 0xf90);
    rax = F_141B77F50_sub_141B658C6(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rax + 0x20);
    if (zf) goto L_141B65925;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x334) = (u16)(1ULL);
    rcx = (u64)(rbx + 0x12f8);
    *(u16*)(rsp + 0x330) = (u16)((u32)(rdi));
    r8 = (u64)(rsp + 0x330);
    rax = F_141B7DC60_sub_141B658C6(rcx, rdx, r8, r9);
    L_141B65925:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10264)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x340));
    rsi = (u64)(*(u16*)(rsp + 0x338));
    if (zf) goto L_141B65964;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rax + 0x10));
    rdx = (u64)(*(u16*)(rcx + 0xc8));
    rdx = (u64)(((rdx) + (0x103f0ULL)));
    zf = ((u64)(((rdx) + (0x103f0ULL))) == 0); sf = ((u64)(((rdx) + (0x103f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B65964;
    rcx = (u64)(rbx + 0x12f8);
    rax = F_141B808A0_sub_141B658C6(rcx, rdx, r8, r9);
    L_141B65964:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10268)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B659A6;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10264)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B659AE;
    rcx = (u64)(rbx);
    rax = F_141B62130_sub_141B658C6(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B659AE;
    rcx = (u64)(*(u16*)(rbx + 0x10508));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_1414BC2D0_sub_141B658C6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141B62350_sub_141B658C6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10508));
    rax = F_1414BC550_sub_141B658C6(rcx, rdx, r8, r9);
    goto L_141B659AE;
    L_141B659A6:;
    rcx = (u64)(rbx);
    rax = F_141B62550_sub_141B658C6(rcx, rdx, r8, r9);
    L_141B659AE:;
    rcx = (u64)(rbx);
    rax = F_141B639F0_sub_141B658C6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B66627(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rax - 0x58) = (u16)(((*(u16*)(rcx + rax - 0x58)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + rax - 0x50) = (u16)((u32)(r10));
    *(u16*)(rcx + rax - 0x44) = (u16)(r11);
    return rax;
}

u64 sub_141B66640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rsp)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rsp)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax - 0x18) = (u16)(r11);
    *(u16*)(rcx + rax - 0x38) = (u16)(0x7f7fffffULL);
    *(u16*)(rcx + rax - 0x3c) = (u16)(0x7f7fffffULL);
    *(u16*)(rcx + rax - 0x30) = (u16)(0xff7fffffULL);
    return rax;
}

u64 sub_141B66761(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10254) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x1025c) = (u16)(rdx);
    return rax;
}

u64 sub_141B66867(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10220) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x10218) = (u16)(xmm[3]);
    return rax;
}

u64 sub_141B66B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + 0x20);
    rsi = (u64)(*(u16*)(rax + r15 + 0x168));
    rax = F_141B7E730_sub_141B66B30(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(u32)(*(u16*)(rax + rbp));
    rdi = (u64)(((long long)(rcx) * (long long)(0x58ULL)));
    rcx = (u64)(r12);
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_141B66B30(rcx, rdx, r8, r9);
    r12 = (u64)(((r12) + (rdi)));
    zf = ((u64)(((r12) + (rdi))) == 0); sf = ((u64)(((r12) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x98));
    rdi = (u64)(r14 + 0x12f8);
    r14 = (u64)(u32)(0x20ULL);
    rbx = (u64)(rbp);
    L_141B66B76:;
    rcx = (u64)(rdi);
    rax = F_141B7E730_sub_141B66B30(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B66BB7;
    rcx = (u64)(rdi);
    rax = F_141B7E730_sub_141B66B30(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbp = (u64)(*(u16*)(rax + r15 + 0x168));
    rax = F_141B7E730_sub_141B66B30(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(u32)(*(u16*)(rax + rbx));
    rsi = (u64)(((long long)(rcx) * (long long)(0x58ULL)));
    rcx = (u64)(r12);
    r8 = (u64)(rsi);
    rax = F_1404FEE30_sub_141B66B30(rcx, rdx, r8, r9);
    r12 = (u64)(((r12) + (rsi)));
    zf = ((u64)(((r12) + (rsi))) == 0); sf = ((u64)(((r12) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    L_141B66BB7:;
    rdi = (u64)(((rdi) + (0x738ULL)));
    zf = ((u64)(((rdi) + (0x738ULL))) == 0); sf = ((u64)(((rdi) + (0x738ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B66B76;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_141B66C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x12d));
    rbx = (u64)(rcx);
    r8 = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(rdx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (3ULL)));
    zf = ((u8)((((u8)(rax)) << (3ULL))) == 0); sf = ((u8)((((u8)(rax)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rcx + 0x10264))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rcx + 0x10264)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rcx + 0x10264)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x10264) = (u8)(((*(u8*)(rcx + 0x10264)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x10264)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x10264)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    rax = (u64)(*(u16*)(r8 + rax*8 + 0x10));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rax + 0xe8));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rbx + 0x1026c) = (u16)((u32)(rcx));
    rax = F_14097A680_sub_141B66C80(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10270) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u8*)(rbp + 0x12e));
    rax = F_142512DB0_sub_141B66C80(rcx, rdx, r8, r9);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)(*(u8*)(rbx + 0x10264));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfdULL)));
    zf = ((u8)((((u8)(rax)) & (0xfdULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (2ULL)));
    zf = ((u8)((((u8)(rcx)) & (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10264) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10264) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u8*)(rbp + 6));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (4ULL)));
    zf = ((u8)((((u8)(rcx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x10ULL)));
    zf = ((u8)((((u8)(rcx)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10264) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    rax = (u64)(u32)((((u32)(rax)) >> (0xeULL)));
    zf = ((u32)((((u32)(rax)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (5ULL)));
    zf = ((u8)((((u8)(rax)) << (5ULL))) == 0); sf = ((u8)((((u8)(rax)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10264) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x12ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x12ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x40ULL)));
    zf = ((u8)((((u8)(rcx)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10264) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_141B66EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + 0x1027483) = (u16)((((u16)(*(u16*)(r9 + 0x1027483)) >> ((0ULL) & 15)) | ((u16)(*(u16*)(r9 + 0x1027483)) << ((16 - ((0ULL) & 15)) & 15))));
    rax = F_141ADA6B0_sub_141B66EB0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(u32)(*(u8*)(rbx + 0x10264));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x10278) = (u16)(xmm[1]);
    { u8 _r = (u8)(*(u8*)(rbp + 4)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B66EF6;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10264) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbp + 0xd0));
    *(u16*)(rbx + 0x10284) = (u16)(xmm[0]);
    goto L_141B66EFE;
    L_141B66EF6:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfeULL)));
    zf = ((u8)((((u8)(rax)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10264) = (u8)((u8)(rax));
    L_141B66EFE:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r9 = (u64)(r8 + 0x290);
    r8 = (u64)(((r8) + (0x2b0ULL)));
    zf = ((u64)(((r8) + (0x2b0ULL))) == 0); sf = ((u64)(((r8) + (0x2b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141AAE980_sub_141B66EB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x10264)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x102d4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x102e4) = (u16)(xmm[1]);
    if (zf) goto L_141B66F52;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10268)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B66F52;
    rcx = (u64)(*(u16*)(rbx + 0x10510));
    rax = F_1414BC550_sub_141B66EB0(rcx, rdx, r8, r9);
    L_141B66F52:;
    rcx = (u64)(rbx + 0x102f0);
    rax = F_141B6DCC0_sub_141B66EB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x101c8);
    rax = F_141B6DDE0_sub_141B66EB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0xe0));
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x10294) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xf0));
    *(u16*)(rbx + 0x102a4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x100));
    *(u16*)(rbx + 0x102b4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x110));
    *(u16*)(rbx + 0x102c4) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x758);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0xc28);
    r14 = (u64)(u32)(2ULL);
    rsi = (u64)(rdi);
    L_141B66FD0:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x368ULL)));
    zf = ((u64)(((rsi) + (0x368ULL))) == 0); sf = ((u64)(((rsi) + (0x368ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 0x368);
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B66FD0;
    rdi = (u64)(rbx + 0x12f8);
    r12 = (u64)(u32)(0x20ULL);
    rsi = (u64)(rdi);
    r14 = (u64)(u32)((u32)(r12));
    L_141B67000:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x738ULL)));
    zf = ((u64)(((rsi) + (0x738ULL))) == 0); sf = ((u64)(((rsi) + (0x738ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 0x738);
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B67000;
    rcx = (u64)(rbx + 0xf9f8);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xfcc8);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xff58);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143246420));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B67055;
    rax = (u64)(u32)(*(u16*)(rax + 0x5c));
    goto L_141B67058;
    L_141B67055:;
    rax = (u64)(u32)((u32)(r15));
    L_141B67058:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B67068;
    { u16 _r = (u16)(*(u16*)(rbp + 4)) & (u16)(0x1004ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r15)); }
    L_141B67068:;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141B67B6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r14);
    r14 = (u64)(*(u16*)(rcx + 0x18));
    r14 = (u64)(((r14) + (0x420ULL)));
    zf = ((u64)(((r14) + (0x420ULL))) == 0); sf = ((u64)(((r14) + (0x420ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B68050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141B68054;
    rax = (rax & ~0xFFULL) | (u8)(0x80ULL);
    L_141B68054:;
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B68060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    return rax;
}

u64 sub_141B693D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428328B8));
    return rax;
}

u64 sub_141B699F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)(((long long)(rdx) * (long long)(0x2cULL)));
    rax = (u64)(u32)(*(u8*)(rcx + r9 + 0x22));
    return rax;
}

u64 sub_141B699FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rcx + 0x22));
    xmm[0] = (u64)(*(u16*)(rcx + r9 + 0x10));
    xmm[1] = (u64)(*(u16*)(rcx + r9));
    xmm[4] = (u64)(*(u16*)(rcx + r9 + 4));
    xmm[2] = (u64)(*(u16*)(rcx + r9 + 0x14));
    xmm[3] = (u64)(*(u16*)(rcx + r9 + 0xc));
    return rax;
}

u64 sub_141B69EBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    return rax;
}

u64 sub_141B69F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x14868);
    rax = (u64)(u32)(0x14968ULL);
    rax = F_1404FD1B0_sub_141B69F10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = F_141A797D0_sub_141B69F10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0xb4));
    r13 = (u64)(u32)(4ULL);
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r13));
    rbx = (u64)(*(u16*)(rax + 0x48));
    if (cf) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(r8)); }
    r15 = (u64)(u32)((u16)(rdx));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B6A161(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdi = (u64)(u32)((u32)(r12)); }
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) & (0xff0000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xff0000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xc0000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0xfffffff4ULL);
    if (!cf) { r10 = (u64)(u32)((u32)(rax)); }
    r11 = (u64)(u32)((((u32)(r11)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r11)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r11)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r11));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffffe8ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r9 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(0xffffffe4ULL);
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141B6A2A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141B6C1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B6C1F0:;
    rcx = (u64)(r8);
    rax = (u64)(rbx);
    rcx = (u64)(((rcx) - (r9)));
    zf = ((u64)(rcx) == (u64)(r9)); cf = ((u64)(rcx) < (u64)(r9)); sf = ((u64)(((rcx) - (r9))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*2);
    { u16 _a = (u16)(*(u16*)(r9 + rax*4)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(r9 + rax*4);
    if (!cf) goto L_141B6C21E;
    r9 = (u64)(rcx + 0xc);
    goto L_141B6C221;
    L_141B6C21E:;
    r8 = (u64)(rcx);
    L_141B6C221:;
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141B6C1F0;
    rbx = (u64)(*(u16*)(rsp));
    return rax;
}

u64 sub_141B6C843(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141B6C8B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(rbx + 0x5cc);
    rsi = (u64)(rbx);
    rdx = (u64)((long long)(short)(*(u16*)(r15)));
    r13 = (u64)(rbx + 4);
    rbx = (u64)(((rbx) + (0x5d0ULL)));
    zf = ((u64)(((rbx) + (0x5d0ULL))) == 0); sf = ((u64)(((rbx) + (0x5d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    rcx = (u64)(rdx + rdx*2);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-3LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-3LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-3LL)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + rcx*8);
    return rax;
}

u64 sub_141B6CB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x3e8));
    return rax;
}

u64 sub_141B6CBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rbx));
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rdx + 0x16)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x3e8) = (u16)(0ULL);
    return rax;
}

u64 sub_141B6CC51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_141B6CE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi + 0x530) = (u16)(rsi);
    rbp = (u64)(u32)(*(u16*)(r14 + 4));
    rbp = (u64)(u32)((((u32)(rbp)) >> (2ULL)));
    zf = ((u32)((((u32)(rbp)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x538) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rdi + 0x558));
    return rax;
}

u64 sub_141B6CE61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx*8);
    return rax;
}

u64 sub_141B6D040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6D065;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B07C40_sub_141B6D040(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    L_141B6D065:;
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    *(u16*)(rbx + 0x28) = (u16)(rdi);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    *(u16*)(rbx + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + (0xb3fa49ecULL)));
    zf = ((u16)(((*(u16*)(rdi)) + (0xb3fa49ecULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) + (0xb3fa49ecULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B6D589(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(r15 + 4));
    r8 = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_141B6D7DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x94) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x98) = (u16)((u16)(rax));
    return rax;
}

u64 sub_141B6D9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141B6E5A0_sub_141B6D9A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B6D9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x80);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B6DFF0_sub_141B6D9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xc0);
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B6E250_sub_141B6D9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xe0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B66480_sub_141B6D9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x100);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B66480_sub_141B6D9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x120);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141B66480_sub_141B6D9D0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x160);
    *(u16*)(rdi + 0x140) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(3ULL);
    L_141B6DA30:;
    *(u16*)(rax) = (u16)((u32)(rsi));
    rax = (u64)(rax + 0x20);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B6DA30;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c0)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B6DA89;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)((u32)(rsi));
    L_141B6DA50:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rdi + 0x1c8));
    rcx = (u64)(*(u16*)(rax + rcx*8 + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6DA7A;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3EDC0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B6D9D0(rcx, rdx, r8, r9);
    L_141B6DA7A:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x1c0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B6DA50;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141B6DA89:;
    *(u16*)(rdi + 0x1c0) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x1e0) = (u16)(rsi);
    *(u16*)(rdi + 0x1e8) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (rcx & ~0xFFULL) | (u8)(0xbaULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x40ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x40ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x40ULL)); sf = ((u8)((((u8)(rax)) - (0x40ULL))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx + 0x40);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141B6DC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_141B6E120_sub_141B6DC80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B6DD6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x80));
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B6E509(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax - 0xb4) = (u16)(r14);
    *(u16*)(rcx + rax - 0xac) = (u16)(r14);
    return rax;
}

u64 sub_141B6E520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rax - 0x84) = (u16)((u32)(rsi));
    *(u16*)(rcx + rax - 0x7c) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + rax - 0x54) = (u16)(r14);
    *(u16*)(rcx + rax - 0x4c) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + rax - 0x24) = (u16)(r14);
    *(u16*)(rcx + rax - 0x1c) = (u16)(r14);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B6E639(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rcx = (u64)(rax + rax*4);
    return rax;
}

u64 sub_141B6E79A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x43af25f) = (u8)(((*(u8*)(rdx + 0x43af25f)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 0x43af25f)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x43af25f)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B6E7CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx + 0x80);
    rcx = (u64)(u32)(rdi + 6);
    *(u16*)(rax - 8) = (u16)(rdi);
    return rax;
}

u64 sub_141B6EB15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + 8);
    rdx = (u64)(*(u16*)(rsi + 0x180));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(r8 + rdx - 8) = (u16)(rax);
    return rax;
}

u64 sub_141B6EE4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rsi + 0x1b8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 0x1c8) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141B6F280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[5] = (u64)(*(u16*)(r12 - 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(r12 - 4));
    xmm[7] = (u64)(*(u16*)(r12));
    xmm[8] = (u64)(*(u16*)(r12 + 4));
    rcx = (u64)(r8 + 1);
    rcx = (u64)(r8 + rcx*2);
    rdx = (u64)(rsp);
    rdx = (u64)(rdx + r8*4);
    r8 = (u64)(u32)((u32)(r11));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r8)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r9 + rcx*4);
    xmm[2] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx - 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(((rcx) + (0xcULL)));
    zf = ((u64)(((rcx) + (0xcULL))) == 0); sf = ((u64)(((rcx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B6F500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(r9 + rax*4 + 8));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdi + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdi + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + rcx*4 + 8) = (u16)(xmm[2]);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B6F547;
    rdx = (u64)(r8 + r8*2);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)(r14 + r14*2);
    rax = (u64)(u32)(*(u16*)(r9 + rcx*4));
    *(u16*)(r10 + rdx*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + rcx*4 + 4));
    *(u16*)(r10 + rdx*4 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + rcx*4 + 8));
    *(u16*)(r10 + rdx*4 + 8) = (u16)((u32)(rax));
    L_141B6F547:;
    xmm[3] = (u64)(*(u16*)(rsp + rbx*4 + 0xc));
    rax = (u64)(u32)(rsi + 2);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r11)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    r14 = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(*(u16*)(rsp + rdx*4));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141B70040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(rdx));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7007A;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141B70059;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141B70059:;
    xmm[2] = (u64)(*(u16*)(rdx + 0x84));
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rax = F_141B70100_sub_141B70040(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141B7007A:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x58)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    xmm[3] = (u64)(*(u16*)(rdx + 0x30));
    if (zf) goto L_141B700C8;
    xmm[0] = (u64)(*(u16*)(rcx + 0x5c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + 0x60));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0x64));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B700C8;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141B700C8:;
    xmm[0] = (u64)(*(u16*)(r8));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) + (0x78ULL)));
    zf = ((u64)(((rcx) + (0x78ULL))) == 0); sf = ((u64)(((rcx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B701F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    xmm[2] = (u64)(xmm[8]);
    return rax;
}

u64 sub_141B70207(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdi + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x24) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rsp + rax*8 + 0x30));
    xmm[3] = (u64)(*(u16*)(rax));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    rax = (u64)(*(u16*)(rsp + rax*8 + 0x30));
    xmm[4] = (u64)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + rax*8 + 0x30));
    xmm[5] = (u64)(*(u16*)(rax + 8));
    xmm[6] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[5]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdi + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdi + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r9 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(rsp + 0x70));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(rsp + 0x60));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rbx + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rbx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1427BA9F0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B702FB;
    rax = (u64)(u32)(1ULL);
    goto L_141B70315;
    L_141B702FB:;
    rcx = (u64)(rbx + 0x78);
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x40);
    rax = F_14159C880_sub_141B70207(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rcx));
    L_141B70315:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x78ULL)));
    zf = ((u64)(((rcx) + (0x78ULL))) == 0); sf = ((u64)(((rcx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r8);
    rax = F_14159CDB0_sub_141B70207(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x4853407863eefb98) = (u16)((u32)(rax));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x80ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x80ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x80ULL)); sf = ((u32)((((u32)(rsp)) - (0x80ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)(rsp + 0x28);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(8ULL);
    *(u16*)(rax - 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rax + 0xc);
    return rax;
}

u64 sub_141B70730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B70730:;
    xmm[0] = (u64)(*(u16*)(rdx + rsi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(rdx + 0x18);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rax + rdx - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + rsi - 8));
    *(u16*)(rax + rdx - 8) = (u16)(xmm[1]);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B70730;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3D5A0));
    return rax;
}

u64 sub_141B707A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B709A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x1d0ULL)));
    zf = ((u64)(((rcx) + (0x1d0ULL))) == 0); sf = ((u64)(((rcx) + (0x1d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141B6DDE0_sub_141B709A0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rax = (u64)(*(u16*)(rdx + rax*8 + 0x10));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rax + 0xe8));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x48));
    rdx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x30));
    rax = (u64)((0 - (rax)));
    rax = (u64)(u32)(*(u8*)(rbx + 0x58));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfbULL)));
    zf = ((u8)((((u8)(rax)) & (0xfbULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (4ULL)));
    zf = ((u8)((((u8)(rcx)) & (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x58) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B709FE;
    rdx = (u64)(*(u16*)(rdx + 0x30));
    goto L_141B70A00;
    L_141B709FE:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141B70A00:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1414B4040_sub_141B709A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141B70B6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r9 + 0xc);
    xmm[3] = (u64)(*(u16*)(rcx + 0xc8));
    xmm[5] = (u64)(*(u16*)(rcx + 0xcc));
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(*(u16*)(rcx + 0xd0));
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[1] = (u64)(xmm[4]);
    *(u16*)(rsp + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_141B70C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x74) = (u8)(((*(u8*)(rcx + 0x74)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r9 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B70C86;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r9 + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(r9 + 0xc);
    if (!cf) goto L_141B70C8A;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B70C8A;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141B70C8A;
    return F_141B70D24_sub_141B70C60(rcx, rdx, r8, r9);
    L_141B70C86:;
    rax = (u64)(r9 + 0xc);
    L_141B70C8A:;
    xmm[3] = (u64)(*(u16*)(rcx + 0xc8));
    xmm[5] = (u64)(*(u16*)(rcx + 0xcc));
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(*(u16*)(rcx + 0xd0));
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_141B70CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rax);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    return rax;
}

u64 sub_141B71BFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_141B71C0D;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B71C1E;
    r8 = (u64)(rax);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_141B71C1A;
    L_141B71C0D:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141B71C17;
    r8 = (u64)(rax);
    goto L_141B71C1E;
    L_141B71C17:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_141B71C1A:;
    if (cf) { r8 = (u64)(rbx); }
    L_141B71C1E:;
    r9 = (u64)(u32)(*(u16*)(r10));
    return rax;
}

u64 sub_141B71E12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    return rax;
    { u16 _d = (u16)(*(u16*)(rdi - 0x529a2f92)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    return rax;
}

u64 sub_141B720F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x10ULL)));
    zf = ((u64)(rsp) == (u64)(0x10ULL)); cf = ((u64)(rsp) < (u64)(0x10ULL)); sf = ((u64)(((rsp) - (0x10ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    r9 = (u64)(rcx);
    rdi = (u64)(rdx);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141B7265F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x45010ccaULL)));
    zf = ((u32)((((u32)(rax)) & (0x45010ccaULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x45010ccaULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx - 2);
    return rax;
}

u64 sub_141B72F84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rdx + 8)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B7319A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + rsi));
    return rax;
}

u64 sub_141B7336B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3d8));
    r8 = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141B73380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B73380:;
    xmm[0] = (u64)(*(u16*)(rdx + rdi));
    rax = (u64)(*(u16*)(r14 + 0x3e0));
    rdx = (u64)(rdx + 0x18);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rax + rdx - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + rdi - 8));
    *(u16*)(rax + rdx - 8) = (u16)(xmm[1]);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B73380;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3EE10));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B73380(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x3d8));
    rax = (u64)(*(u16*)(r14 + 0x3e0));
    return rax;
}

u64 sub_141B738A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_141B73D54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) >> (0x20ULL)));
    zf = ((u64)(((r9) >> (0x20ULL))) == 0); sf = ((u64)(((r9) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(r13)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(r13)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B73D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) - (2ULL)));
    zf = ((u32)((u32)(r12)) == (u32)(2ULL)); cf = ((u32)((u32)(r12)) < (u32)(2ULL)); sf = ((u32)((((u32)(r12)) - (2ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(r9);
    *(u16*)(rbp + 0x2f8) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141B73DEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B751F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x440) = (u16)(0ULL);
    return rax;
}

u64 sub_141B75202(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x448bb) = (u8)(((*(u8*)(rcx + 0x448bb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x448bb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x448bb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x452974ff) = (u8)(((*(u8*)(rbp + 0x452974ff)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x452974ff)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x452974ff)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141B75410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x44000000) = (u16)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(u32)(*(u16*)(rax + 0xf0));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141B7549C;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rax + 0xf8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141B7549C;
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rdx))));
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x110));
    r8 = (u64)(rcx + rdx*2);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7549C;
    { u8 _r = (u8)(*(u8*)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7549C;
    rcx = (u64)(u32)(*(u8*)(r8 + 1));
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7549C;
    rax = (u64)(u32)(*(u16*)(rbp - 0x4c));
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    r8 = (u64)(u32)(rcx + 0xf);
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x44));
    rcx = (u64)(rsi);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141B75010_sub_141B75410(rcx, rdx, r8, r9);
    L_141B7549C:;
    r8 = (u64)(u32)(*(u16*)(rbp - 0x34));
    return rax;
}

u64 sub_141B756DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x38) = (u16)(((*(u16*)(rax - 0x38)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rax - 0x38)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rax - 0x38)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rax - 0x38)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    return rax;
}

u64 sub_141B75A91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x748948c9) = (u8)(((*(u8*)(rbp + 0x748948c9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x748948c9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x748948c9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if (zf) { r9 = (u64)(rax); }
    return rax;
}

u64 sub_141B75E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10278));
    *(u16*)(rbx + 0x480) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141B76130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(&g_rip_142CB20C0));
    r12 = (u64)(rdx + 0x78);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x98) = (u16)(rsi);
    rcx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rax = F_141B0E730_sub_141B76130(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x90) = (u16)(r13);
    rbx = (u64)(*(u16*)(r12));
    return rax;
}

u64 sub_141B763FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141B70B20_sub_141B763FD(rcx, rdx, r8, r9);
    r12 = (u64)(((r12) + (8ULL)));
    zf = ((u64)(((r12) + (8ULL))) == 0); sf = ((u64)(((r12) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141B76790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x270));
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    return rax;
}

u64 sub_141B76947(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_141B76DF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141B76DFF;
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_141B76EB0_sub_141B76DF1(rcx, rdx, r8, r9);
    L_141B76DFF:;
    rdx = (u64)(rdi);
    return F_141B76DD0_sub_141B76DF1(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141B77213(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141B774ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0xa) = (u8)(((*(u8*)(rcx - 0xa)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xa)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xa)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _r = (u16)(*(u16*)(rdx + 0x4d000000)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B77500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 - 0x75) = (u8)(((*(u8*)(r10 - 0x75)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r10 - 0x75)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r10 - 0x75)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r9)) + (cf ? 1 : 0)));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7751A;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7751A;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B7751F;
    L_141B7751A:;
    rax = (u64)(u32)(1ULL);
    L_141B7751F:;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { r11 = (u64)(rcx); }
    { u16 _r = (u16)(*(u16*)(r10 + 0x40)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B7785F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(rax + 0x1027c));
    return rax;
}

u64 sub_141B78360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsi + rsi*2);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    xmm[5] = (u64)(*(u16*)(rbp + rax*8 + 0x60));
    rdx = (u64)(rsp + 0x20);
    xmm[3] = (u64)(*(u16*)(rbp + rax*8 + 0x64));
    xmm[2] = (u64)(xmm[5]);
    xmm[4] = (u64)(*(u16*)(rbp + rax*8 + 0x68));
    return rax;
}

u64 sub_141B78380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp + rax*8 + 0x6c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp + rax*8 + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    rcx = (u64)(rbx);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp + rax*8 + 0x74)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B78490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    r12 = (u64)(*(u16*)(rsp + 0x80));
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B78620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B78620:;
    rax = (u64)(*(u16*)(r8 + rsi));
    r8 = (u64)(r8 + 8);
    rdx = (u64)(*(u16*)(rdi + 0x2f0));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(r8 + rdx - 8) = (u16)(rax);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B78620;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3E458));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141B78620(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x2e8));
    r9 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rdi + 0x2f0));
    rcx = (u64)(rax + rdx*8);
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rdi + 0x2e8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141B788B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x4c8) = (u16)(rdx);
    *(u16*)(rbx + 0x4d0) = (u16)((u32)(rdx));
    *(u8*)(rbx + 0x4ec) = (u8)(((*(u8*)(rbx + 0x4ec)) & (0xf8ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x4ec)) & (0xf8ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4ec)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B788F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx + 0x50c) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x514) = (u16)(rdx);
    *(u16*)(rbx + 0x51c) = (u16)(rdx);
    *(u16*)(rbx + 0x524) = (u16)(rdx);
    *(u16*)(rbx + 0x52c) = (u16)(rdx);
    *(u16*)(rbx + 0x534) = (u16)(rdx);
    *(u16*)(rbx + 0x53c) = (u16)(rdx);
    *(u16*)(rbx + 0x548) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x550) = (u16)(rdx);
    *(u16*)(rbx + 0x558) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x560) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x568) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x570) = (u16)(rdx);
    *(u16*)(rbx + 0x578) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x580) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x588) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x590) = (u16)(rdx);
    *(u16*)(rbx + 0x598) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5a0) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5a8) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5b0) = (u16)(rdx);
    *(u16*)(rbx + 0x5b8) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5c0) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5c8) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5d0) = (u16)(rdx);
    *(u16*)(rbx + 0x5d8) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5e0) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5e8) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x5f0) = (u16)(rdx);
    *(u16*)(rbx + 0x5f8) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x600) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x608) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x610) = (u16)(rdx);
    *(u16*)(rbx + 0x618) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x620) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x628) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x630) = (u16)(rdx);
    *(u16*)(rbx + 0x638) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x640) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x648) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x650) = (u16)(rdx);
    *(u16*)(rbx + 0x658) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x660) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x668) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x670) = (u16)(rdx);
    *(u16*)(rbx + 0x678) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x680) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x688) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x690) = (u16)(rdx);
    *(u16*)(rbx + 0x698) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x6a0) = (u16)((u32)(rdx));
    rax = (u64)(rbx + 0x6a8);
    rcx = (u64)(u32)(3ULL);
    L_141B78A50:;
    *(u16*)(rax) = (u16)((u32)(rdx));
    *(u16*)(rax + 8) = (u16)(rdx);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rax + 0x18) = (u16)((u32)(rdx));
    rax = (u64)(rax + 0x20);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B78A50;
    *(u16*)(rbx + 0x708) = (u16)((u32)(rdx));
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x710) = (u16)(rdx);
    *(u16*)(rbx + 0x718) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x720) = (u16)((u32)(rdx));
    *(u8*)(rbx + 0x27c) = (u8)(((*(u8*)(rbx + 0x27c)) & (0xf0ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x27c)) & (0xf0ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x27c)) & (0xf0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x270) = (u16)(rdx);
    *(u16*)(rbx + 0x2c8) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x280) = (u16)(rdx);
    *(u16*)(rbx + 0x288) = (u16)(rdx);
    *(u16*)(rbx + 0x290) = (u16)(rdx);
    *(u16*)(rbx + 0x298) = (u16)(rdx);
    *(u16*)(rbx + 0x2a0) = (u16)(rdx);
    *(u16*)(rbx + 0x468) = (u16)(8ULL);
    *(u16*)(rbx + 0x488) = (u16)(8ULL);
    *(u16*)(rbx + 0x4a8) = (u16)(0x10ULL);
    return rax;
}

u64 sub_141B79260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(*(u16*)(rcx + 0x5e8));
    r13 = (u64)(rdx);
    r12 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rcx);
    rbp = (u64)(u32)(r15 + r12);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141B795F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + r14));
    rax = (u64)(*(u16*)(rdi + 0x590));
    rdx = (u64)(rdx + 0x30);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rdx + rax - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + r14 - 0x20));
    *(u16*)(rdx + rax - 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + r14 - 0x10));
    *(u16*)(rdx + rax - 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141B7A2E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL)));
    zf = ((u8)((((u8)(rax)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax - 1);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(rax + rax*2);
    xmm[0] = (u64)(*(u16*)(r11 + rdx*4));
    xmm[1] = (u64)(*(u16*)(r11 + rdx*4 + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(r11 + rcx*4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B7A980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x64ULL)));
    zf = ((u8)((((u8)(rax)) & (0x64ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x64ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141B7A3B0_sub_141B7A980(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x188));
    rdx = (u64)(rsp + 0x70);
    rax = (u64)(u32)(*(u16*)(rbx + 0x5e8));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)(((long long)(rcx) * (long long)(0x108ULL)));
    return rax;
}

u64 sub_141B7A9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x7c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x7c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x7c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x7c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + 0x48000001);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u16)(r8));
    rax = F_141B79260_sub_141B7A9A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x450);
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(rsp + 0x30);
    rax = F_141B78E90_sub_141B7A9A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x490);
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(rbp + 0x190);
    rax = F_141B78D00_sub_141B7A9A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x4c0));
    rbx = (u64)(*(u16*)(rsp + 0x4d0));
    return rax;
}

u64 sub_141B7AC06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0xcc333bc) = (u8)(((*(u8*)(rcx - 0xcc333bc)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0xcc333bc)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xcc333bc)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B7ADE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x588));
    rbp = (u64)(rdx);
    return rax;
}

u64 sub_141B7AE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141B7AE10:;
    rdx = (u64)(*(u16*)(rdi + 0x590));
    r8 = (u64)(rbp);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_141B7E810_sub_141B7AE10(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141B7AE10;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141B7B310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x14ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(rax + 0x14b4));
    *(u8*)(rbp - 0x30) = (u8)((!zf ? 1 : 0));
    *(u16*)(rbp - 0x78) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x80) = (u16)(rdx);
    *(u16*)(rbp - 0x38) = (u16)(xmm[3]);
    rax = (u64)(rcx + 0x488);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rax = (u64)(rcx + 0x494);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rcx = (u64)(rbp - 0x20);
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    rdx = (u64)(((rdx) + (0xf0ULL)));
    zf = ((u64)(((rdx) + (0xf0ULL))) == 0); sf = ((u64)(((rdx) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B7B9F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141B7C011(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_141B7C011(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x570) = (u16)(rax);
    return rax;
}

u64 sub_141B7C0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x78);
    rcx = (u64)(rbp - 0x50);
    rax = F_14159F3E0_sub_141B7C0E0(rcx, rdx, r8, r9);
    r9 = (u64)(rbx + 0x40);
    r8 = (u64)(rbx + 0x44);
    rdx = (u64)(rbx + 0x48);
    xmm[0] = (u64)(*(u16*)(rax));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = F_1415A1F20_sub_141B7C0E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x31));
    *(u16*)(rbx + 0x10) = (u16)(r14);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0xfeULL)));
    zf = ((u8)((((u8)(rcx)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r14));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rbp + 0x98))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rbp + 0x98)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rbp + 0x98)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(r14 + 0x2c);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(r14 + 0x38);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r12 + 0x4c));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    xmm[2] = (u64)(*(u16*)(rsp + 0x34));
    return rax;
}

u64 sub_141B7CAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 2);
    rax = F_14020AD90_sub_141B7CAF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0xa8));
    rax = (u64)(u32)(*(u16*)(rsi + 0x568));
    rdx = (u64)(rax + rax*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rsi + 0x570))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi + 0x570)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi + 0x570)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x568) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x31));
    r9 = (u64)(rdx + 0x40);
    *(u16*)(rdx + 0x28) = (u16)(rax);
    r8 = (u64)(rdx + 0x44);
    *(u8*)(rdx + 0x30) = (u8)(3ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0xfeULL)));
    zf = ((u8)((((u8)(rcx)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(r13);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(r12))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(r12)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(r12)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r13));
    *(u16*)(rdx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(r13 + 0x38);
    *(u16*)(rdx + 0x18) = (u16)(rax);
    rax = (u64)(r13 + 0x44);
    *(u16*)(rdx + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r15 + 0x4c));
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rax));
    xmm[2] = (u64)(*(u16*)(rsp + 0x34));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141B7D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 2);
    rax = F_14020AD90_sub_141B7D050(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0xa8));
    rax = (u64)(u32)(*(u16*)(rsi + 0x568));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax + rax*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rsi + 0x570))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi + 0x570)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi + 0x570)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x568) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x28) = (u16)(rcx);
    r9 = (u64)(rdx + 0x40);
    *(u8*)(rdx + 0x30) = (u8)(1ULL);
    r8 = (u64)(rdx + 0x44);
    *(u16*)(rdx + 8) = (u16)(rbx);
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rdx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x18) = (u16)(rcx);
    *(u16*)(rdx + 0x20) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(r15 + 0x4c));
    rcx = (u64)(u32)(*(u8*)(rdx + 0x31));
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0xfeULL)));
    zf = ((u8)((((u8)(rcx)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rsp + 0x34));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(r12))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(r12)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(r12)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141B7D58B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(u32)((u32)(rax));
    rdi = (u64)(u32)(*(u16*)(r13));
    r12 = (u64)(u32)((((u32)(r12)) & (0x50148ULL)));
    zf = ((u32)((((u32)(r12)) & (0x50148ULL))) == 0); sf = ((u32)((((u32)(r12)) & (0x50148ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B7D5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rcx + 0x188))));
    zf = ((u64)(((rdi) + (*(u16*)(rcx + 0x188)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rcx + 0x188)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x4c));
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141B7D5CB;
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    r8 = (u64)(rdi);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x78));
    rdx = (u64)(r14);
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141B82180_sub_141B7D5A0(rcx, rdx, r8, r9);
    L_141B7D5CB:;
    { u16 _a = (u16)(*(u16*)(r13 + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[2] = (u64)(*(u16*)(r14 + 8));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x2d0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B7DF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7298));
    rdi = (u64)(rdx);
    xmm[3] = (u64)(*(u16*)(rdx + 0x5c));
    rdx = (u64)(((rdx) + (0x50ULL)));
    zf = ((u64)(((rdx) + (0x50ULL))) == 0); sf = ((u64)(((rdx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r8);
    rbp = (u64)(rcx);
    xmm[2] = (u64)(*(u16*)(rdx));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rdx + 4));
    return rax;
}

u64 sub_141B7E02B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_141B81220_sub_141B7E02B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141B7E060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x70ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x70ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x70ULL)); sf = ((u32)((((u32)(rsp)) - (0x70ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0xe8));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(xmm[9]);
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[10]);
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141B7EB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rbx + 0x53) = (u8)((u8)(rax));
    goto L_141B7EB79;
    rax = (u64)(r12);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r8 + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141B7EB5F;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141B7EB66;
    L_141B7EB5F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141B7EB85;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    L_141B7EB66:;
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rdx = (u64)(rdi);
    r9 = (u64)(rbp);
    rax = F_141B81BE0_sub_141B7EB40(rcx, rdx, r8, r9);
    L_141B7EB79:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rsi + 0xf0);
    L_141B7EB85:;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141B7F480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = F_141B793F0_sub_141B7F480(rcx, rdx, r8, r9);
    return F_141B7F4BC_sub_141B7F480(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x48));
    r9 = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x38) = (u8)(1ULL);
    r8 = (u64)(u32)(0xffffULL);
    return rax;
}

u64 sub_141B7F710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(r8 + 0x5c));
    r14 = (u64)(rdx);
    xmm[4] = (u64)(*(u16*)(r8 + 0x50));
    rdx = (u64)(r8 + 0x50);
    xmm[2] = (u64)(*(u16*)(r8 + 0x54));
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x60));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141B7F900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141B7F910;
    r9 = (u64)(rbp);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_141B7F710_sub_141B7F900(rcx, rdx, r8, r9);
    L_141B7F910:;
    rax = (u64)(rbx);
    return F_141B7F8D0_sub_141B7F900(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141B7FC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x48));
    rcx = (u64)(rbx);
    rax = F_141A8A030_sub_141B7FC90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141B7FCA8;
    *(u8*)(rdi + 0x27c) = (u8)(((*(u8*)(rdi + 0x27c)) | (4ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x27c)) | (4ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x27c)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141B7FCA8:;
    rax = (u64)(u32)(*(u8*)(rsi + 0xa1));
    xmm[0] = (u64)(*(u16*)(&g_rip_142832A40));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x48));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsi + rax*8 + 0x20));
    r8 = (u64)(u32)(*(u16*)(rcx + 0x2c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141B7FCE4;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141B7FCDC;
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    goto L_141B7FCE1;
    L_141B7FCDC:;
    rax = (u64)(u32)(0xffffULL);
    L_141B7FCE1:;
    rdx = (u64)(u32)((u16)(rax));
    L_141B7FCE4:;
    *(u16*)(rsp + 0x48) = (u16)(0x3fULL);
    r9 = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x40) = (u8)(1ULL);
    r8 = (u64)(u32)(0xffffULL);
    *(u8*)(rsp + 0x38) = (u8)(1ULL);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_141B7D1A0_sub_141B7FC90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141B7FFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rsi + 0xfc)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141B7FFFA;
    L_141B7FFD0:;
    rdx = (u64)(*(u16*)(rbp + 0x180));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rsi + rax*4 + 0x100));
    rdx = (u64)(*(u16*)(rdx + rcx*8));
    rcx = (u64)(rbx);
    rax = F_141B7FC70_sub_141B7FFB0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi + 0xfc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141B7FFD0;
    rsi = (u64)(*(u16*)(rbx + 0x18));
    L_141B7FFFA:;
    { u16 _a = (u16)(*(u16*)(rsi + 0xd0)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    if (!zf) goto L_141B80036;
    xmm[0] = (u64)(*(u16*)(rbx + 0x200));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1f8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141B8002F;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1fc));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1f4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141B80036;
    L_141B8002F:;
    *(u8*)(rbx + 0x27c) = (u8)(((*(u8*)(rbx + 0x27c)) & (0xf7ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x27c)) & (0xf7ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x27c)) & (0xf7ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141B80036:;
    *(u16*)(rbx + 0x234) = (u16)(0x7f7fffffULL);
    rcx = (u64)(rbx + 0x648);
    *(u16*)(rbx + 0x230) = (u16)(0x7f7fffffULL);
    return rax;
}

} // namespace wow
