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

} // namespace wow
