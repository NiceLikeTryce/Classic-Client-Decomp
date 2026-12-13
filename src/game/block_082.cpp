#include "wow/types.h"

namespace wow {

extern void T_sub_1414A3C50();
void sub_1414A3C50() { T_sub_1414A3C50(); }
extern void T_sub_1414BEB70(void*);
void sub_1414BEB70(u8* p) { T_sub_1414BEB70(p + (8)); }
extern void T_sub_1414BEB80(void*);
void sub_1414BEB80(u8* p) { T_sub_1414BEB80(p + (8)); }

extern void T_sub_1414BF190();
void sub_1414BF190() { T_sub_1414BF190(); }

extern void* tb_sub_1414B71A0[];
void* sub_1414B71A0(i32 i) { return tb_sub_1414B71A0[i]; }

extern void T_sub_1414A54C0(void*);
void sub_1414A54C0(u8* p) { T_sub_1414A54C0(*reinterpret_cast<void**>(p + 8)); }

extern void T_sub_140255310(void*);
void sub_140255310(u8* p) { T_sub_140255310(*reinterpret_cast<void**>(p + 8)); }
extern void* tb_sub_1408A4FD0[];
void* sub_1408A4FD0(i32 i) { return tb_sub_1408A4FD0[i]; }
extern void T_sub_1412FF6C0(void*);
void sub_1412FF6C0(u8* p) { T_sub_1412FF6C0(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_141A0E950(void*);
void sub_141A0E950(u8* p) { T_sub_141A0E950(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_141C51FD0(void*);
void sub_141C51FD0(u8* p) { T_sub_141C51FD0(*reinterpret_cast<void**>(p + 8)); }
extern void* tb_sub_141F70230[];
void* sub_141F70230(i32 i) { return tb_sub_141F70230[i]; }
extern void T_sub_142227D70(void*);
void sub_142227D70(u8* p) { T_sub_142227D70(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_142227D80(void*);
void sub_142227D80(u8* p) { T_sub_142227D80(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_14242E2E0(void*);
void sub_14242E2E0(u8* p) { T_sub_14242E2E0(*reinterpret_cast<void**>(p + 8)); }
extern void T_sub_142547310(void*);
void sub_142547310(u8* p) { T_sub_142547310(*reinterpret_cast<void**>(p + 8)); }

extern void A_sub_1414A4D50(void*);
void sub_1414A4D50(u8* p) { A_sub_1414A4D50(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u64*>(p + 8) += 0x70; }

extern void A_sub_1414A4C90(void*);
void sub_1414A4C90(u8* p) { A_sub_1414A4C90(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u64*>(p + 8) += 0x70; }

extern u8 g_sub_1414BF660; extern void A_sub_1414BF660(char*, u32, void*, void*);
char* sub_1414BF660(u8* p, char* b) { if (!*reinterpret_cast<u64*>(p + 0xd8)) return 0; A_sub_1414BF660(b, 0x104, &g_sub_1414BF660, *reinterpret_cast<void**>(p + 0xd0)); return b; }

extern u32* g_sub_141484720; extern void A_sub_141484720(u32, u32); extern void T_sub_141484720();
void sub_141484720(u32 c) { A_sub_141484720(g_sub_141484720[0x7a], c); g_sub_141484720[0x7a] = c; T_sub_141484720(); }

extern void* A_sub_1414A51B0(void*);
void sub_1414A51B0(u8* p) { void* r = A_sub_1414A51B0(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x70; (*reinterpret_cast<void***>(p + 0x18))[*reinterpret_cast<u32*>(p + 0x2c)] = r; *reinterpret_cast<u32*>(p + 0x2c) += 1; }

extern u8 vt_sub_1414AB5A0; extern void A_sub_1414AB5A0(void*); extern void B_sub_1414AB5A0(void*); extern void C_sub_1414AB5A0(void*); extern void D_sub_1414AB5A0(void*, u32);

extern void* A_sub_1414A5130(void*); extern void B_sub_1414A5130(void*, void*, u32); void* sub_1414A5130(u8* p) { void* r = A_sub_1414A5130(*reinterpret_cast<void**>(p + 8)); u32 idx = *reinterpret_cast<u32*>(p + 0x28) - 1; *reinterpret_cast<u64*>(p + 8) += 0x90; B_sub_1414A5130((*reinterpret_cast<void***>(p + 0x10))[idx], r, idx); return r; }

u8* sub_141494360(u8* a, u8* b, u8* c) { for (; a != b; a += 0x10, c += 0x10) { *reinterpret_cast<u32*>(c) = *reinterpret_cast<u32*>(a); *reinterpret_cast<u64*>(c + 8) = *reinterpret_cast<u64*>(a + 8); } return c; }

extern u8 g_sub_14149CB30; extern void A_sub_14149CB30(u8*); extern void B_sub_14149CB30(u8*, u32); u8* sub_14149CB30(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14149CB30; A_sub_14149CB30(p); if (d & 1) B_sub_14149CB30(p, 0xa8); return p; }




void sub_1414A4E90(u8* p, void* d) { u32 i = *reinterpret_cast<u32*>(p + 0x2c); *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x18) + (u64)i * 8) = d; ++*reinterpret_cast<u32*>(p + 0x2c); }


void sub_1414B4040(u8* p, void* q) { *reinterpret_cast<void**>(p + 0x458) = q; *reinterpret_cast<u64*>(p + 0x448) = 0; *reinterpret_cast<u64*>(p + 0x450) = 0; *reinterpret_cast<u32*>(p + 0x444) = 0; }

extern void A_sub_1414BBB80(u8*); extern void B_sub_1414BBB80(u8*); extern void T_sub_1414BBB80(u8*); void sub_1414BBB80(u8* p) { A_sub_1414BBB80(p + 0x10); B_sub_1414BBB80(p + 8); T_sub_1414BBB80(p); }



extern void A_sub_14149F030(u64); void sub_14149F030(u8* p, u64 b, u64 c) { *reinterpret_cast<u64*>(p + 0x3a8) = c; A_sub_14149F030(c); void (*const* vt)(u8*, u64) = *reinterpret_cast<void (*const**)(u8*, u64)>(p); vt[0x36](p, b); }


extern void T_sub_1414A49E0(u8*, u16); void sub_1414A49E0(u8* p, i32* d, u16 e) { i32 i = *d; if (i != -1 && i < *reinterpret_cast<i32*>(p + 0x80)) { u8* q = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x78) + (long long)i * 16 + 8); if (q) T_sub_1414A49E0(q, e); } }

extern void A_sub_1414A4CB0(u8*); void sub_1414A4CB0(u8* p) { A_sub_1414A4CB0(*reinterpret_cast<u8**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x60; }

extern void A_sub_1414A4CF0(u8*); void sub_1414A4CF0(u8* p) { A_sub_1414A4CF0(*reinterpret_cast<u8**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x90; }

extern void A_sub_1414A4D70(u8*); void sub_1414A4D70(u8* p) { A_sub_1414A4D70(*reinterpret_cast<u8**>(p + 8)); *reinterpret_cast<u8**>(p + 8) += 0x50; }




extern void T_sub_1414A99D0(u8*, u64, u32); void sub_1414A99D0(u8* p, u64 d, u32 e) { *reinterpret_cast<u64*>(p + 0x100) = d; *reinterpret_cast<u32*>(p + 0x108) = e; p[0x118] = 0; T_sub_1414A99D0(p, d, e); }



extern void A_sub_1414A3B10(u8*, u64, u8*); extern void T_sub_1414A3B10(u8*); void sub_1414A3B10(u8* p) { u64 n = *reinterpret_cast<u64*>(p + 0x20); for (u64 i = 0; i < n; ++i) { u8* q = (*reinterpret_cast<u8***>(p + 0x18))[i]; A_sub_1414A3B10(q, *reinterpret_cast<u64*>(q + 0x28), p); } T_sub_1414A3B10(p); }

extern u8 g_sub_1414AC070; extern void A_sub_1414AC070(u8*); extern void B_sub_1414AC070(u8*, u32); u8* sub_1414AC070(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1414AC070; A_sub_1414AC070(p); if (d & 1) B_sub_1414AC070(p, 0x40); return p; }

extern u8 g_sub_1414AC830; extern void A_sub_1414AC830(u8*); extern void B_sub_1414AC830(u8*, u32); u8* sub_1414AC830(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1414AC830; A_sub_1414AC830(p); if (d & 1) B_sub_1414AC830(p, 0x70); return p; }



extern u8 g_sub_1414AB5A0; extern void A_sub_1414AB5A0(u8*); extern void B_sub_1414AB5A0(u8*); extern void C_sub_1414AB5A0(u8*); extern void D_sub_1414AB5A0(u8*, u32); u8* sub_1414AB5A0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1414AB5A0; A_sub_1414AB5A0(p + 0x28); B_sub_1414AB5A0(p + 0x28); C_sub_1414AB5A0(p); if (d & 1) D_sub_1414AB5A0(p, 0x68); return p; }

extern void A_sub_1414AD240(u64); void sub_1414AD240(u8* p) { u64 n = *reinterpret_cast<u64*>(p + 0x38); *reinterpret_cast<u64*>(p + 0x28) = 0; if (n) { for (u64 i = 0; i < n; ++i) A_sub_1414AD240(*reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x30) + i * 0x10 + 4)); *reinterpret_cast<u64*>(p + 0x38) = 0; } else *reinterpret_cast<u64*>(p + 0x38) = 0; }

extern void A_sub_1414B2550(u8*, u32); extern void B_sub_1414B2550(u8*, u32); void sub_1414B2550(u8* p, u32, u32 r) { if (*reinterpret_cast<u32*>(p + 0x444)) { if ((*reinterpret_cast<u8**>(p + 0x458))[0x5c] & 1) A_sub_1414B2550(p, r); else B_sub_1414B2550(p, r); *reinterpret_cast<u32*>(p + 0x444) = 0; } else { *reinterpret_cast<u32*>(p + 0x444) = 0; } }

extern void A_sub_1414BBB30(u64, u32, u32, u32); void sub_1414BBB30(u8* p) { u8* b = p + 8; u8* q = (*b & 1) ? reinterpret_cast<u8*>(*reinterpret_cast<u64*>(b) & ~1ULL) : b; if (q) { auto vt = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 0); if (*b & 1) A_sub_1414BBB30(*reinterpret_cast<u64*>(b) & ~1ULL, 0, (u32)-6, 0); } *reinterpret_cast<u64*>(b) = 1; }


extern void A_sub_1414BBBB0(u8*, u8*); void sub_1414BBBB0(u64 idx, u8* p) { A_sub_1414BBBB0(p, p + idx * 0x28); }

extern void A_sub_1414BBBD0(u8*, u8*); void sub_1414BBBD0(u64 idx, u8* p) { A_sub_1414BBBD0(p, p + idx * 0x28); }

u32 F1_sub_1414BCAD0(u8, u32);
void sub_1414BCAD0(u8* c, u32 d, u32 r8, u32 r9, u32 s5, u32* s6, u64* s7) {
    u8* rdx = *(u8**)c;
    u8* rbx = *(u8**)(rdx + (long long)*(i32*)(c + 8) * 8 + 0x48);
    if (*(u64*)(rbx + 0x90)) {
        *s6 = F1_sub_1414BCAD0(rbx[0x71], *(u32*)(rdx + 0x18));
        *s7 = (*(u64**)(rbx + 0x90))[s5];
    }
}

u64 F_1412A41F0_sub_141484C60(u64, u64, u64, u64);
u64 F_1412A5710_sub_141484C60(u64, u64, u64, u64);
u64 F_141489590_sub_141484C60(u64, u64, u64, u64);
u64 F_14020AD90_sub_141489FF0(u64, u64, u64, u64);
u64 F_1402AF400_sub_141489FF0(u64, u64, u64, u64);
u64 F_141489FC3_sub_141489FF0(u64, u64, u64, u64);
u64 F_1414A10D0_sub_14148B2A0(u64, u64, u64, u64);
u64 F_1414A1100_sub_14148B2A0(u64, u64, u64, u64);
u64 F_1414A1150_sub_141494940(u64, u64, u64, u64);
extern u8 g_rip_1427D4FC0;
u64 F_1403E4700_sub_14149E3B0(u64, u64, u64, u64);
u64 F_1403E4800_sub_14149E3B0(u64, u64, u64, u64);
u64 F_141169DE0_sub_14149E3B0(u64, u64, u64, u64);
u64 F_1414A0D60_sub_14149E3B0(u64, u64, u64, u64);
extern u8 g_rip_142CB20C0;
u64 F_1403E47D0_sub_14149EA70(u64, u64, u64, u64);
extern u8 g_rip_1425E9898;
extern u8 g_rip_14311E460;
extern u8 g_rip_14311E470;
u64 F_1408A9980_sub_1414A0D70(u64, u64, u64, u64);
u64 F_1414C5670_sub_1414A0D70(u64, u64, u64, u64);
u64 F_1401FE120_sub_1414A3ED0(u64, u64, u64, u64);
u64 F_1414A46C0_sub_1414A3ED0(u64, u64, u64, u64);
u64 F_1414AD9A0_sub_1414A3ED0(u64, u64, u64, u64);
u64 F_1414A460A_sub_1414A46A0(u64, u64, u64, u64);
u64 F_1414AB120_sub_1414A4E10(u64, u64, u64, u64);
u64 F_14150BC90_sub_1414A4E10(u64, u64, u64, u64);
u64 F_1414AB720_sub_1414A50B0(u64, u64, u64, u64);
u64 F_1414B0ED0_sub_1414A54B0(u64, u64, u64, u64);
extern u8 g_rip_14020A650;
extern u8 g_rip_1427D5A10;
extern u8 g_rip_1427D5A60;
extern u8 g_rip_1427D5A78;
u64 F_1406CFC00_sub_1414A57D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1414A58F0(u64, u64, u64, u64);
u64 F_140209E60_sub_1414AB920(u64, u64, u64, u64);
u64 F_1414AB3B0_sub_1414AB920(u64, u64, u64, u64);
u64 F_1414AB3B0_sub_1414ABB00(u64, u64, u64, u64);
extern u8 g_rip_1427D5C50;
extern u8 g_rip_1427D5C60;
u64 F_14020AD90_sub_1414ABB20(u64, u64, u64, u64);
u64 F_140209E60_sub_1414ABFD0(u64, u64, u64, u64);
u64 F_140209E60_sub_1414AC230(u64, u64, u64, u64);
u64 F_1414ABFB0_sub_1414AC230(u64, u64, u64, u64);
extern u8 g_rip_1427D5D28;
u64 F_1414ABFB0_sub_1414AC490(u64, u64, u64, u64);
u64 F_140209E60_sub_1414AC660(u64, u64, u64, u64);
u64 F_1414ABFB0_sub_1414AC660(u64, u64, u64, u64);
u64 F_140209E60_sub_1414ACA50(u64, u64, u64, u64);
u64 F_1414ABFB0_sub_1414ACA50(u64, u64, u64, u64);
u64 F_14037BBA0_sub_1414AD6B0(u64, u64, u64, u64);
u64 F_14114A310_sub_1414AD6B0(u64, u64, u64, u64);
u64 F_1414A5330_sub_1414AD6B0(u64, u64, u64, u64);
u64 F_1414AB170_sub_1414AD6B0(u64, u64, u64, u64);
u64 F_1414AB2F0_sub_1414AD6B0(u64, u64, u64, u64);
u64 F_1414AB300_sub_1414AD6B0(u64, u64, u64, u64);
u64 F_1423D9C20_sub_1414AD6B0(u64, u64, u64, u64);
extern u8 g_rip_1427D5E60;
u64 F_1404FEE30_sub_1414B824E(u64, u64, u64, u64);
u64 F_1414B8271_sub_1414B824E(u64, u64, u64, u64);
u64 F_1404E0910_sub_1414BB620(u64, u64, u64, u64);
extern u8 g_rip_143136B60;
extern u8 g_rip_143138BA0;
extern u8 g_rip_14316AC10;
u64 F_1404E0940_sub_1414BC6F1(u64, u64, u64, u64);
u64 F_1404E4330_sub_1414BC6F1(u64, u64, u64, u64);
u64 F_1404F1380_sub_1414BC6F1(u64, u64, u64, u64);
u64 F_1401FE120_sub_1414BD8A0(u64, u64, u64, u64);
extern u8 g_rip_14316ACB8;
u64 F_1401FE120_sub_1414BF1EF(u64, u64, u64, u64);
u64 F_140209E60_sub_1414BF1EF(u64, u64, u64, u64);
u64 F_1403E54F0_sub_1414BF1EF(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1414BF1EF(u64, u64, u64, u64);
extern u8 g_rip_142BAB8B0;
extern u8 g_rip_142BAB8B8;
u64 F_14024E0A0_sub_1414BF5A0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1414BF5A0(u64, u64, u64, u64);
u64 F_140295350_sub_1414BF780(u64, u64, u64, u64);
u64 F_1423881D0_sub_1414BF780(u64, u64, u64, u64);

u64 sub_141484620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 5) = (u8)(((*(u8*)(rax + 5)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax + 5)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax + 5)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax + 5)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x48fffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + ((u64)(long long)(-0xc36LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0xc36LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0xc36LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141484C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(2ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x180)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1412A41F0_sub_141484C60(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141484C97;
    rdx = (u64)(u32)(1ULL);
    rax = F_1412A5710_sub_141484C60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141484C97:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1412A5710_sub_141484C60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x168)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141489590_sub_141484C60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141484D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141489FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_141489FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x198));
    rsp = (u64)(rbp + 0x148);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(0x80ULL);
    rdx = (u64)(rbp + 0xc0);
    rcx = (u64)(rbp + 0x50);
    rax = F_1402AF400_sub_141489FF0(rcx, rdx, r8, r9);
    return F_141489FC3_sub_141489FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14148A6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14148AB0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x2c8) = (u16)(r13);
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x2c0) = (u16)(r14);
    return rax;
}

u64 sub_14148B2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14148B2A0:;
    rcx = (u64)(rsi + rbx);
    rdx = (u64)(rbx);
    rax = F_1414A1100_sub_14148B2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1414A10D0_sub_14148B2A0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14148B2A0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141494940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdx) = (u16)((u32)(r8));
    r8 = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(r8);
    return rax;
    *(u8*)(rdi + 0x4824852e) = (u8)(((*(u8*)(rdi + 0x4824852e)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + 0x4824852e)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x4824852e)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(1ULL);
    *(u16*)(rcx + 0xc) = (u16)(0x3f800000ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rbp));
    rbx = (u64)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(0x3f800000ULL);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1414A1150_sub_141494940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14149499F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x80) = (u16)(0xffffffffULL);
    rcx = (u64)(rdi + 0xa8);
    return rax;
}

u64 sub_14149A740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rcx = (u64)(u32)(*(u16*)(rdx + 0xa));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14149B360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x100)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rdx);
    if (!zf) goto L_14149B3D7;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14149B3D7;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1e0));
    rax = (u64)(u32)((((u32)(rax)) & (0x44000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x44000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x44000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x44000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14149B3D7;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(r8 + 0x48));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    r8 = (u64)(u32)(0xaULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = (u64)(u32)(0x8002ULL);
    *(u16*)(rsp + 0x44) = (u16)((u16)(rax));
    r8 = (u64)(u32)(0xaULL);
    rax = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    L_14149B3D7:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14149E3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427D4FC0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x3f8ULL)));
    zf = ((u64)(((rcx) + (0x3f8ULL))) == 0); sf = ((u64)(((rcx) + (0x3f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403E4800_sub_14149E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x418);
    rax = F_1403E4800_sub_14149E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x410);
    rax = F_1403E4800_sub_14149E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x408);
    rax = F_1403E4800_sub_14149E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x3b0);
    rax = F_1403E4700_sub_14149E3B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14149E40F;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rcx) = (u16)(rax);
    L_14149E40F:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14149E420;
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    L_14149E420:;
    rcx = (u64)(*(u16*)(rbx + 0x3a8));
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14149E44C;
    rax = F_1414A0D60_sub_14149E3B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3a8) = (u16)(0ULL);
    L_14149E44C:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141169DE0_sub_14149E3B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14149EA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x3a8));
    rdi = (u64)(rcx);
    rcx = (u64)(rbp - 0x20);
    *(u8*)(rbp - 0x18) = (u8)(0ULL);
    *(u16*)(rbp - 0x14) = (u16)(0ULL);
    *(u8*)(rbp - 0x10) = (u8)(1ULL);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0x1c) = (u16)(7ULL);
    *(u8*)(rbp - 0x20) = (u8)(0x16ULL);
    rbx = (u64)(u32)(*(u16*)(rdx));
    rax = F_1403E47D0_sub_14149EA70(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rdi + 0x3f8) = (u16)(rax);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rbx));
    *(u8*)(rbp - 0x18) = (u8)(1ULL);
    *(u16*)(rbp - 0x14) = (u16)(0x20ULL);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1403E47D0_sub_14149EA70(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rdi + 0x408) = (u16)(rax);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rbx));
    *(u8*)(rbp - 0x18) = (u8)(1ULL);
    *(u16*)(rbp - 0x14) = (u16)(4ULL);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1403E47D0_sub_14149EA70(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rdi + 0x410) = (u16)(rax);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rbx));
    *(u8*)(rbp - 0x18) = (u8)(1ULL);
    *(u16*)(rbp - 0x14) = (u16)(4ULL);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1403E47D0_sub_14149EA70(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x3f8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x418) = (u16)(rax);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xd8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14149EFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x30) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_14311E470) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_14311E460) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14149F1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x3a8));
    rdx = (u64)(rcx + 0x508);
    rax = (u64)(*(u16*)(r8 + 0x188));
    return rax;
}

u64 sub_14149F205(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x500) = (u16)(rax);
    *(u16*)(rdx) = (u16)(0ULL);
    rax = (u64)(*(u16*)(r8 + 0x188));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x3a8));
    *(u16*)(rax + 0x188) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_1414A0458(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | (0x48000005ULL)));
    zf = ((u16)(((*(u16*)(rax)) | (0x48000005ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) | (0x48000005ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x500));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A0481;
    *(u16*)(rax + 0x500) = (u16)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x500) = (u16)(rax);
    *(u16*)(rcx + 0x508) = (u16)(rax);
    return rax;
    L_1414A0481:;
    rax = (u64)(*(u16*)(rcx + 0x3a8));
    *(u16*)(rax + 0x188) = (u16)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1414A0D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x178));
    rdi = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A0D9C;
    rax = F_1408A9980_sub_1414A0D70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A0DBA;
    L_1414A0D9C:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A0DCC;
    { u8 _r = (u8)(*(u8*)(rbx + 0x58)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A0DCC;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A0DCC;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1414C5670_sub_1414A0D70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414A0DCC;
    L_1414A0DBA:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414A0DCC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A1140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A3ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x118));
    rsi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1414A3EF6;
    L_1414A3EE3:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1414AD9A0_sub_1414A3ED0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1414A3EE3;
    L_1414A3EF6:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1414A46C0_sub_1414A3ED0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1401FE120_sub_1414A3ED0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414A4540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_1414A46A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    *(u16*)(rdi) = (u16)((u32)(rdx));
    *(u16*)(rcx + 8) = (u16)(rsi);
    return F_1414A460A_sub_1414A46A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414A4C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax) = (u16)(0x3fa00000ULL);
    *(u16*)(rax + 4) = (u16)(0x3e800000ULL);
    *(u16*)(rax + 8) = (u16)(0x41000000ULL);
    *(u16*)(rax + 0xc) = (u16)(0x3dcccccdULL);
    *(u16*)(rax + 0x10) = (u16)(0x41a00000ULL);
    *(u16*)(rax + 0x14) = (u16)(0x40800000ULL);
    *(u16*)(rax + 0x18) = (u16)(0x4116cbe4ULL);
    *(u16*)(rax + 0x1c) = (u16)(0x40c90fdbULL);
    *(u16*)(rax + 0x20) = (u16)(0x3fc90cb3ULL);
    *(u16*)(rax + 0x24) = (u16)(0x3f000000ULL);
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) + (0x30ULL)));
    zf = ((u16)(((*(u16*)(rcx + 8)) + (0x30ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) + (0x30ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1414A4C83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) + (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A4CE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x48) = (u8)(((*(u8*)(r8 + 0x48)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r8 + 0x48)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x48)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A4D3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_1414A4D41;
    L_1414A4D41:;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414A4E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_1414A4E46;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x2c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1414A4E46;
    L_1414A4E30:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1414A4E30;
    L_1414A4E46:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1414A4E74;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1414A4E74;
    L_1414A4E60:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rax = F_1414AB120_sub_1414A4E10(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1414A4E60;
    L_1414A4E74:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14150BC90_sub_1414A4E10(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A50B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_1414AB720_sub_1414A50B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rax);
    return rax;
}

u64 sub_1414A5110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) + (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdx + r8*8) = (u16)(rax);
    *(u16*)(rbx + 0x2c) = (u16)((*(u16*)(rbx + 0x2c)) + 1); zf = ((u16)(*(u16*)(rbx + 0x2c)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A5190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + (0x70ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) + (0x70ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + (0x70ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdx + r8*8) = (u16)(rax);
    *(u16*)(rbx + 0x2c) = (u16)((*(u16*)(rbx + 0x2c)) + 1); zf = ((u16)(*(u16*)(rbx + 0x2c)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A5420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1414A54B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1414B0ED0_sub_1414A54B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414A57D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1330223ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1330223ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1330223ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1406CFC00_sub_1414A57D0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1427D5A10));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14020A650));
    rcx = (u64)((u64)(&g_rip_1427D5A60));
    rax = F_1406CFC00_sub_1414A57D0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14020A650));
    rcx = (u64)((u64)(&g_rip_1427D5A78));
    rax = F_1406CFC00_sub_1414A57D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414A58F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A590E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1414A58F0(rcx, rdx, r8, r9);
    L_1414A590E:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A5F0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(r14);
    *(u16*)(r9 + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(*(u16*)(r14));
    *(u16*)(r9) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1414A8090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0xffff0001ULL);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rcx + 4) = (u16)(rax);
    *(u16*)(rcx + 0xc) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x14) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x18) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f666666ULL);
    return rax;
    return rax;
}

u64 sub_1414A80F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0x88) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x90) = (u16)(rax);
    *(u16*)(rcx + 0x98) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    *(u16*)(rcx + 0xa8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    *(u16*)(rcx + 0xb8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xc0) = (u16)(rax);
    *(u16*)(rcx + 0xc8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xd0) = (u16)(rax);
    *(u16*)(rcx + 0xd8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xe0) = (u16)(rax);
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xf0) = (u16)(rax);
    *(u16*)(rcx + 0xf8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x100) = (u16)(rax);
    *(u16*)(rcx + 0x108) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x110) = (u16)(rax);
    rax = (u64)(rcx);
    *(u8*)(rcx + 0x118) = (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_1414AB920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x18948da) = (u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_1414AB3B0_sub_1414AB920(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414AB940;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1414AB920(rcx, rdx, r8, r9);
    L_1414AB940:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414ABB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1414AB3B0_sub_1414ABB00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414ABB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1427D5C50));
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D5C60));
    rcx = (u64)(*(u16*)(rcx + 0x28));
    r8 = (u64)(u32)(r9 + 0xf);
    rax = F_14020AD90_sub_1414ABB20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)((u64)(&g_rip_1427D5C60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1414ABE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1414ABFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414ABFE2;
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140209E60_sub_1414ABFD0(rcx, rdx, r8, r9);
    L_1414ABFE2:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) & (*(u16*)(rdi + 0x490d1297))));
    zf = ((u32)((((u32)(rdi)) & (*(u16*)(rdi + 0x490d1297)))) == 0); sf = ((u32)((((u32)(rdi)) & (*(u16*)(rdi + 0x490d1297)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rdx + 4) = (u16)(rax);
    rax = (u64)(*(u16*)(r9));
    *(u16*)(rdx + 0xc) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1414AC230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x18948da) = (u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_1414ABFB0_sub_1414AC230(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414AC250;
    rdx = (u64)(u32)(0x70ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1414AC230(rcx, rdx, r8, r9);
    L_1414AC250:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414AC490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427D5D28));
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = F_1414ABFB0_sub_1414AC490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414AC660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x18948da) = (u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_1414ABFB0_sub_1414AC660(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414AC680;
    rdx = (u64)(u32)(0x70ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1414AC660(rcx, rdx, r8, r9);
    L_1414AC680:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414ACA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x18948da) = (u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18948da)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_1414ABFB0_sub_1414ACA50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414ACA70;
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1414ACA50(rcx, rdx, r8, r9);
    L_1414ACA70:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414AD6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1414A5330_sub_1414AD6B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u16)(r15));
    rcx = (u64)(rax);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax);
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1414AB300_sub_1414AD6B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414AD6E5;
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414AD6E5;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14037BBA0_sub_1414AD6B0(rcx, rdx, r8, r9);
    L_1414AD6E5:;
    rdx = (u64)(*(u16*)(rbp - 0x78));
    rax = (u64)(rbx + 4);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rbp - 0x40);
    *(u16*)(rsp + 0x38) = (u16)((u16)(rcx));
    r8 = (u64)(rbp - 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1414AB170_sub_1414AD6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1414AB2F0_sub_1414AD6B0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u16)(rax));
    rcx = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c));
    *(u16*)(rbx + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = F_1414AB300_sub_1414AD6B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414AD74A;
    rax = (u64)(u32)(0x8000ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 2)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414AD74A;
    rsi = (rsi & ~0xFFFFULL) | (u16)(((u16)(rsi)) + 1); zf = ((u16)((u16)(rsi)) == 0);
    L_1414AD74A:;
    rcx = (u64)(*(u16*)(rbx + 4));
    rax = F_1423D9C20_sub_1414AD6B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414AD778;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1414AD778;
    rcx = (u64)(*(u16*)(r13 + 0x28));
    r9 = (u64)(u32)(0x400000ULL);
    r8 = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_14114A310_sub_1414AD6B0(rcx, rdx, r8, r9);
    L_1414AD778:;
    r8 = (u64)(u32)(*(u16*)(rbp + 0x108));
    r9 = (u64)(rbp - 0x70);
    return rax;
}

u64 sub_1414AE4FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + 0x14));
    rax = (u64)(*(u16*)(&g_rip_1427D5E60));
    return rax;
}

u64 sub_1414B5600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi - 4));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x168) = (u16)((u32)(r10));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x160) = (u16)(4ULL);
    r9 = (u64)(u32)(*(u16*)(r14 + rcx*4));
    return rax;
}

u64 sub_1414B8080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0x83ULL);
    *(u16*)(r11 + r8*4 - 0x7c1cfeb5) = (u16)(((*(u16*)(r11 + r8*4 - 0x7c1cfeb5)) + (rbp)));
    zf = ((u16)(((*(u16*)(r11 + r8*4 - 0x7c1cfeb5)) + (rbp))) == 0); sf = ((u16)(((*(u16*)(r11 + r8*4 - 0x7c1cfeb5)) + (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + (rax)));
    zf = ((u16)(((*(u16*)(r8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414B80BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414B824E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x3b) = (u16)(((*(u16*)(rax + 0x3b)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rax + 0x3b)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rax + 0x3b)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rax + 0x3b)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x16f34daULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x16f34daULL)); cf = ((u32)((u32)(rax)) < (u32)(0x16f34daULL)); sf = ((u32)((((u32)(rax)) - (0x16f34daULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(rdi);
    rcx = (u64)(rbx);
    if (!cf) goto L_1414B8269;
    rdx = (u64)(rbx + rbp);
    rax = F_1404FEE30_sub_1414B824E(rcx, rdx, r8, r9);
    return F_1414B8271_sub_1414B824E(rcx, rdx, r8, r9);
    L_1414B8269:;
    rdx = (u64)(r14);
    return rax;
}

u64 sub_1414BB620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    rax = F_1404E0910_sub_1414BB620(rcx, rdx, r8, r9);
    goto L_1414BB635;
    *(u16*)(rbp + rax*8 + 0x20) = (u16)(rbx);
    *(u16*)(rbp + 0x18) = (u16)((u32)(rcx));
    L_1414BB635:;
    rbx = (u64)(((rbx) << (0x10ULL)));
    zf = ((u64)(((rbx) << (0x10ULL))) == 0); sf = ((u64)(((rbx) << (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1414BBA72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rcx + 0x38) = (u16)(2ULL);
    return rax;
    return rax;
}

u64 sub_1414BC6F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + rax - 5))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rax - 5)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rax - 5)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 0x3134f58);
    rbp = (u64)(rax + 0xf4240);
    rax = (u64)(u32)(*(u16*)(r15));
    { u16 _a = (u16)(*(u16*)(rbx + r12)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1414BC738;
    L_1414BC710:;
    rax = F_1404E4330_sub_1414BC6F1(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1414BC738;
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(r14);
    rax = F_1404F1380_sub_1414BC6F1(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414BC738;
    rax = (u64)(u32)(*(u16*)(r15));
    { u16 _a = (u16)(*(u16*)(rbx + r12)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414BC710;
    L_1414BC738:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414BC774;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1414BC764;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1414BC75A;
    rbx = (u64)(u32)(*(u16*)(&g_rip_143136B60));
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(&g_rip_143138BA0))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(&g_rip_143138BA0)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(&g_rip_143138BA0)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(&g_rip_14316AC10));
    goto L_1414BC77C;
    L_1414BC75A:;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    goto L_1414BC77C;
    L_1414BC764:;
    rdi = (u64)(u32)(*(u16*)(&g_rip_143138BA0));
    rbx = (u64)(u32)(*(u16*)(&g_rip_143136B60));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1414BC77C;
    L_1414BC774:;
    rdi = (u64)(u32)(*(u16*)(&g_rip_143136B60));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1414BC77C:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1414BC7AA;
    L_1414BC780:;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + r12 + 0x313475c)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414BC7A4;
    r8 = (u64)(u32)(0xf4240ULL);
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_1404F1380_sub_1414BC6F1(rcx, rdx, r8, r9);
    goto L_1414BC7A6;
    L_1414BC7A4:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_1414BC7A6:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1414BC780;
    L_1414BC7AA:;
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1414BC6F1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414BD8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_1414BD8A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414BDCE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x48fed4d0ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rbp - 0x70));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    return rax;
}

u64 sub_1414BF180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414BF1EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x30);
    rax = F_1403E54F0_sub_1414BF1EF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414BF214;
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax) = (u16)(rcx);
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx + 8) = (u16)(rax);
    L_1414BF214:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rax = F_1401FE120_sub_1414BF1EF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x248ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1414BF1EF(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14316ACB8));
    *(u16*)(rdi + 0xc8) = (u16)(0xffffffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1414BF1EF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414BF2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x90);
    return rax;
}

u64 sub_1414BF3C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x77) = (u16)(((*(u16*)(rcx - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414BF5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142BAB8B0));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(&g_rip_142BAB8B8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rax) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(r14 + 0xc8) = (u16)(0xffffffffULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1414BF606;
    rcx = (u64)(r15);
    rax = (u64)(rbp + 0x48);
    L_1414BF5E5:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1414BF5FD;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1414BF5E5;
    goto L_1414BF614;
    L_1414BF5FD:;
    *(u16*)(r14 + 0xc8) = (u16)((u32)(r15));
    goto L_1414BF614;
    L_1414BF606:;
    *(u16*)(r14 + 0xc8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)(0xffffffffULL);
    L_1414BF614:;
    *(u16*)(rbp + 0x24) = (u16)((*(u16*)(rbp + 0x24)) + 1); zf = ((u16)(*(u16*)(rbp + 0x24)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbp);
    rax = F_14024E0A0_sub_1414BF5A0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(r14 + 0xc8)));
    rcx = (u64)((u64)(&g_rip_14316ACB8));
    *(u16*)(rbp + rdx*8 + 0x48) = (u16)(r14);
    rax = F_1404E0F60_sub_1414BF5A0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414BF780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1414BF780:;
    rax = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414BF7C0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414BF780;
    *(u8*)(rcx) = (u8)(0ULL);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rcx + 0xf8));
    rax = F_1423881D0_sub_1414BF780(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140295350_sub_1414BF780(rcx, rdx, r8, r9);
    L_1414BF7C0:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

extern u8 g_rip_14311C5F0;
u64 F_14148ACC0_sub_141484DE0(u64, u64, u64, u64);
extern u8 g_rip_142FD32B0;
u64 F_14148AD50_sub_141484E10(u64, u64, u64, u64);
u64 F_14024E0A0_sub_14149E2F8(u64, u64, u64, u64);
u64 F_141589360_sub_14149E2F8(u64, u64, u64, u64);
u64 F_14234A424_sub_14149E2F8(u64, u64, u64, u64);
u64 F_1403E47D0_sub_14149E9E0(u64, u64, u64, u64);
u64 F_1411F69E0_sub_14149E9E0(u64, u64, u64, u64);
u64 F_14149E1B0_sub_14149E9E0(u64, u64, u64, u64);
u64 F_1414A08A0_sub_14149E9E0(u64, u64, u64, u64);
u64 F_1414A0910_sub_14149E9E0(u64, u64, u64, u64);
u64 F_1411F6C40_sub_14149EB85(u64, u64, u64, u64);
extern u8 g_rip_142BAB6B8;
extern u8 g_rip_142BAB6C0;
extern u8 g_rip_142BAB6D8;
u64 F_1411F6C40_sub_1414A3AD0(u64, u64, u64, u64);
u64 F_1414A4E10_sub_1414A3AD0(u64, u64, u64, u64);
extern u8 g_rip_1427D5540;
u64 F_1404FF610_sub_1414A4EC0(u64, u64, u64, u64);
u64 F_14150BA60_sub_1414A4EC0(u64, u64, u64, u64);
extern u8 g_rip_142C2B2C0;
extern u8 g_rip_142C2B2C1;
extern u8 g_rip_1427D5B50;
u64 F_140209CE0_sub_1414A9DF0(u64, u64, u64, u64);
extern u8 g_rip_1427D5C61;
u64 F_14020ACA0_sub_1414ABD10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1414ABD10(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1414ABDA0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1414ABDA0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1414ABF10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1414ABF10(u64, u64, u64, u64);
extern u8 g_rip_1425E7A90;
extern u8 g_rip_1414BE2E0;
extern u8 g_rip_1414BE340;
extern u8 g_rip_1414BE400;
extern u8 g_rip_1414BE5D0;
extern u8 g_rip_1414BE5F0;
extern u8 g_rip_1414BE6B0;
u64 F_14024E0A0_sub_1414BEAB0(u64, u64, u64, u64);
u64 F_1408A9510_sub_1414BEAB0(u64, u64, u64, u64);

u64 sub_141484DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rcx));
    r11 = (u64)(r8);
    rcx = (u64)(((long long)(rax) * (long long)(0x13ULL)));
    r10 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(r9);
    r10 = (u64)(((r10) >> (5ULL)));
    zf = ((u64)(((r10) >> (5ULL))) == 0); sf = ((u64)(((r10) >> (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14311C5F0));
    rax = (u64)(r10 + r10*2);
    rcx = (u64)(rcx + rax*8);
    return F_14148ACC0_sub_141484DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141484E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rcx));
    r10 = (u64)(r8);
    rcx = (u64)(((long long)(rax) * (long long)(0x124aULL)));
    rdx = (u64)(((rdx) >> (2ULL)));
    zf = ((u64)(((rdx) >> (2ULL))) == 0); sf = ((u64)(((rdx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r9);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    rax = (u64)(rcx + rcx*2);
    rcx = (u64)((u64)(&g_rip_142FD32B0));
    rcx = (u64)(rcx + rax*8);
    return F_14148AD50_sub_141484E10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141488C9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rbx = (rbx & ~0xFFULL) | (u8)(0x98ULL);
    return rax;
}

u64 sub_141493B2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28c) = (u16)(((*(u16*)(rcx + 0x28c)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rcx + 0x294) = (u16)((u32)(rax));
    cf = ((u32)((u32)(rdx)) >> ((0xdULL) & 31)) & 1;
    return rax;
}

u64 sub_14149E2F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rbp)); rbp = (u64)(u32)(*(u16*)(rax + 4)); *(u16*)(rax + 4) = (u16)(_xt); }
    *(u8*)(rax - 0x6076b7c1) = (u8)(((*(u8*)(rax - 0x6076b7c1)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x6076b7c1)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x6076b7c1)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(4ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x4b8) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x4bc) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x4c4) = (u16)(rbx);
    *(u16*)(rdi + 0x4cc) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x4d0) = (u16)(0x3f800000ULL);
    L_14149E333:;
    *(u16*)(rax) = (u16)(rbx);
    rax = (u64)(rax + 8);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14149E333;
    *(u16*)(rdi + 0x4e8) = (u16)(rbx);
    *(u16*)(rdi + 0x4f0) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x4f4) = (u16)(1ULL);
    *(u16*)(rdi + 0x500) = (u16)(rbx);
    *(u16*)(rdi + 0x508) = (u16)(rbx);
    rax = F_14234A424_sub_14149E2F8(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14234A424_sub_14149E2F8(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u16)(rax));
    rcx = (u64)(rdi + 0x3e8);
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141589360_sub_14149E2F8(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x78);
    *(u16*)(rdi + 0xe) = (u16)((u16)(rbp));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_14024E0A0_sub_14149E2F8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14149E9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_1411F69E0_sub_14149E9E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14149EA14;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rsi))); rsi = (u64)(_xt); }
    goto L_14149EA16;
    L_14149EA14:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14149EA16:;
    rcx = (u64)(rdx);
    rax = F_14149E1B0_sub_14149E9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    *(u16*)(rax + 0x3a8) = (u16)(rdi);
    rax = F_1414A08A0_sub_14149E9E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x1b0)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1414A0910_sub_14149E9E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0x38c6bbc0ULL)));
    zf = ((u32)((((u32)(rax)) | (0x38c6bbc0ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x38c6bbc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x3a8));
    rdi = (u64)(rcx);
    rcx = (u64)(rbp - 0x20);
    *(u8*)(rbp - 0x18) = (u8)(0ULL);
    *(u16*)(rbp - 0x14) = (u16)(0ULL);
    *(u8*)(rbp - 0x10) = (u8)(1ULL);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0x1c) = (u16)(7ULL);
    *(u8*)(rbp - 0x20) = (u8)(0x16ULL);
    rbx = (u64)(u32)(*(u16*)(rdx));
    rax = F_1403E47D0_sub_14149E9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rdi + 0x3f8) = (u16)(rax);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rbx));
    *(u8*)(rbp - 0x18) = (u8)(1ULL);
    *(u16*)(rbp - 0x14) = (u16)(0x20ULL);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1403E47D0_sub_14149E9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rdi + 0x408) = (u16)(rax);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rbx));
    *(u8*)(rbp - 0x18) = (u8)(1ULL);
    *(u16*)(rbp - 0x14) = (u16)(4ULL);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1403E47D0_sub_14149E9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rdi + 0x410) = (u16)(rax);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rbx));
    *(u8*)(rbp - 0x18) = (u8)(1ULL);
    *(u16*)(rbp - 0x14) = (u16)(4ULL);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1403E47D0_sub_14149E9E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x3f8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x418) = (u16)(rax);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xd8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14149EB85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_14149EB85(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414A1240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A3AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1414A4E10_sub_1414A3AD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BAB6B8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(&g_rip_142BAB6C0)); *(u16*)(&g_rip_142BAB6C0) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rcx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BAB6D8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_1414A3AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414A4EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x30));
    rax = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rax + r8*8) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)((*(u16*)(rcx + 0x30)) + 1); zf = ((u16)(*(u16*)(rcx + 0x30)) == 0);
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0x10));
    r15 = (u64)(rdx);
    r8 = (u64)(u32)(*(u16*)(rdx + 0x18));
    r12 = (u64)(rcx);
    r9 = (u64)(u32)(*(u16*)(rdx + 0x1c));
    rdi = (u64)(u32)(*(u16*)(rdx + 0x2c));
    rsi = (u64)(u32)(*(u16*)(rdx + 0x14));
    rcx = (u64)(u32)(*(u16*)(r15 + 4));
    r14 = (u64)(u32)(rsi + r8);
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r14)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + (*(u16*)(rdx + 0x20))));
    zf = ((u32)((((u32)(r14)) + (*(u16*)(rdx + 0x20)))) == 0); sf = ((u32)((((u32)(r14)) + (*(u16*)(rdx + 0x20)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + (*(u16*)(rdx + 0x24))));
    zf = ((u32)((((u32)(r14)) + (*(u16*)(rdx + 0x24)))) == 0); sf = ((u32)((((u32)(r14)) + (*(u16*)(rdx + 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + (*(u16*)(rdx + 0x28))));
    zf = ((u32)((((u32)(r14)) + (*(u16*)(rdx + 0x28)))) == 0); sf = ((u32)((((u32)(r14)) + (*(u16*)(rdx + 0x28)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx + 0xc));
    rax = (u64)(u32)(rdi + rdx);
    rax = (u64)(u32)(rax + rdx*2);
    rcx = (u64)(u32)(rax + rcx*2);
    rax = (u64)(u32)(r8 + r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r15 + 0x20))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r15 + 0x20)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r15 + 0x20)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rcx + rcx*2);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r15 + 0x24))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r15 + 0x24)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r15 + 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x85ULL);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r15))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x70ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r14*8 + 0xf);
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbx))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rbx + rsi);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r15 + 0x28))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r15 + 0x28)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r15 + 0x28)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rbx*8 + 0xf);
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi*8 + 0xf);
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(r15 + 8));
    rbx = (u64)(u32)(rax + rax*4);
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D5540));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14150BA60_sub_1414A4EC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(r12) = (u16)(rax);
    rax = F_1404FF610_sub_1414A4EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(r12 + 8) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(r15 + 0x10));
    *(u16*)(r12 + 0x10) = (u16)(rcx);
    rdx = (u64)(rax*8 + 0xf);
    rdx = (u64)(((rdx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14*8 + 0xf);
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x18) = (u16)(rdx);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 8) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(r15 + 0x2c));
    *(u16*)(r12 + 0x28) = (u16)(rdi);
    *(u16*)(r12 + 0x30) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rax*8 + 0xf);
    *(u16*)(r12 + 0x20) = (u16)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414A5430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rcx)) * (i32)(0ULL)));
    *(u16*)(rbx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414A610E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_142C2B2C1));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C2B2C0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1414A9DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_1427D5B50));
    *(u16*)(rsp + 0x20) = (u16)(0xc4ULL);
    rdx = (u64)(u32)(rax + 0x14);
    rcx = (u64)(u32)(0xf0ULL);
    rax = F_140209CE0_sub_1414A9DF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xffffULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A9E5C;
    rcx = (u64)(rax + 0xc);
    L_1414A9E20:;
    *(u16*)(rcx - 0xc) = (u16)(0xffff0001ULL);
    *(u16*)(rcx - 8) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(0ULL);
    *(u16*)(rcx + 8) = (u16)((u32)(r12));
    *(u16*)(rcx + 0xc) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x14) = (u16)(0ULL);
    *(u16*)(rcx + 0x1c) = (u16)(0x3f666666ULL);
    rcx = (u64)(rcx + 0x30);
    r14 = (u64)(((r14) - (r12)));
    zf = ((u64)(r14) == (u64)(r12)); cf = ((u64)(r14) < (u64)(r12)); sf = ((u64)(((r14) - (r12))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414A9E20;
    goto L_1414A9E5F;
    L_1414A9E5C:;
    rax = (u64)(rbx);
    L_1414A9E5F:;
    *(u16*)(rdi + 0x58) = (u16)(rax);
    rcx = (u64)(u32)(3ULL);
    *(u16*)(rax) = (u16)((u16)(rbx));
    r14 = (u64)(u32)(4ULL);
    rax = (u64)(*(u16*)(rdi + 0x58));
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rax + 4) = (u16)(0ULL);
    *(u16*)(rax + 0xc) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 2) = (u16)((u16)(rdx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x10) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x14) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x30) = (u16)((u16)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x34) = (u16)(0ULL);
    *(u16*)(rax + 0x3c) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x32) = (u16)((u16)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x40) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x44) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x60) = (u16)((u16)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x64) = (u16)(0ULL);
    *(u16*)(rax + 0x6c) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x62) = (u16)((u16)(rcx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x70) = (u16)((u32)(r13));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x74) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x90) = (u16)((u16)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x94) = (u16)(0ULL);
    *(u16*)(rax + 0x9c) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0x92) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xa0) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xa4) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xc0) = (u16)((u16)(r12));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xc4) = (u16)(0ULL);
    *(u16*)(rax + 0xcc) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xc2) = (u16)((u16)(r14));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xd0) = (u16)((u32)(r14));
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rax + 0xd4) = (u16)((u32)(r12));
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rdi + 0x98) = (u16)((u32)(r14));
    L_1414A9F90:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414A9F90;
    r8 = (u64)((u64)(&g_rip_1427D5B50));
    *(u16*)(rsp + 0x20) = (u16)(0xe6ULL);
    rdx = (u64)(u32)(rax + 0x14);
    rcx = (u64)(u32)(0x1d0ULL);
    rax = F_140209CE0_sub_1414A9DF0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414AA046;
    rdx = (u64)(r14);
    rcx = (u64)(rax + 0x14);
    L_1414A9FD0:;
    *(u16*)(rcx - 0x14) = (u16)(0ULL);
    *(u16*)(rcx - 0xc) = (u16)(0ULL);
    *(u16*)(rcx - 4) = (u16)(0ULL);
    *(u16*)(rcx + 4) = (u16)(0ULL);
    *(u16*)(rcx + 0xc) = (u16)(0ULL);
    *(u16*)(rcx + 0x14) = (u16)(0ULL);
    *(u16*)(rcx + 0x1c) = (u16)(0ULL);
    *(u16*)(rcx + 0x24) = (u16)(0ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0ULL);
    *(u16*)(rcx + 0x34) = (u16)(0ULL);
    *(u16*)(rcx + 0x3c) = (u16)(0ULL);
    *(u16*)(rcx + 0x44) = (u16)(0ULL);
    *(u16*)(rcx + 0x54) = (u16)(0ULL);
    *(u16*)(rcx + 0x5c) = (u16)((u32)(rbx));
    rcx = (u64)(rcx + 0x74);
    rdx = (u64)(((rdx) - (r12)));
    zf = ((u64)(rdx) == (u64)(r12)); cf = ((u64)(rdx) < (u64)(r12)); sf = ((u64)(((rdx) - (r12))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414A9FD0;
    goto L_1414AA049;
    L_1414AA046:;
    rax = (u64)(rbx);
    L_1414AA049:;
    *(u16*)(rdi + 0xa0) = (u16)(rax);
    *(u16*)(rax) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xc) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x10) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    *(u16*)(rax + 0x20) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x24) = (u16)(0x3cc0b136ULL);
    *(u16*)(rax + 0x28) = (u16)(0x3d9f62b7ULL);
    *(u16*)(rax + 0x2c) = (u16)(0xbd9614e0ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x30) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x38) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x3c) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x40) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x48) = (u16)(0ULL);
    *(u16*)(rax + 0x50) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x54) = (u16)(0ULL);
    *(u16*)(rax + 0x5c) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x60) = (u16)(0x41700000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x64) = (u16)(0x3f000000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x74) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x7c) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x80) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x84) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x8c) = (u16)(0ULL);
    *(u16*)(rax + 0x94) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x98) = (u16)(0x3bc4ef89ULL);
    *(u16*)(rax + 0x9c) = (u16)(0x3d2ca03cULL);
    *(u16*)(rax + 0xa0) = (u16)(0xbd8df15aULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xa4) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0xac) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xb0) = (u16)((u32)(rbx));
    *(u16*)(rax + 0xb4) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xbc) = (u16)(0ULL);
    *(u16*)(rax + 0xc4) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xc8) = (u16)(0ULL);
    *(u16*)(rax + 0xd0) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xd4) = (u16)(0x41200000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xd8) = (u16)(0x3f8ccccdULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xe8) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0xf0) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0xf4) = (u16)((u32)(rbx));
    *(u16*)(rax + 0xf8) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x100) = (u16)(0ULL);
    *(u16*)(rax + 0x108) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x10c) = (u16)(0x3cc0b136ULL);
    *(u16*)(rax + 0x110) = (u16)(0xbdae4a7bULL);
    *(u16*)(rax + 0x114) = (u16)(0xbda34b0eULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x118) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x120) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x124) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x128) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x130) = (u16)(0ULL);
    *(u16*)(rax + 0x138) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x13c) = (u16)(0ULL);
    *(u16*)(rax + 0x144) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x148) = (u16)(0x41700000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x14c) = (u16)(0x3f000000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x15c) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x164) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x168) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x16c) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x174) = (u16)(0ULL);
    *(u16*)(rax + 0x17c) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x180) = (u16)(0x3bc86057ULL);
    *(u16*)(rax + 0x184) = (u16)(0xbd1818c6ULL);
    *(u16*)(rax + 0x188) = (u16)(0xbd8deca2ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x18c) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x194) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x198) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x19c) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x1a4) = (u16)(0ULL);
    *(u16*)(rax + 0x1ac) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x1b0) = (u16)(0ULL);
    *(u16*)(rax + 0x1b8) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x1bc) = (u16)(0x41200000ULL);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rax + 0x1c0) = (u16)(0x3f8ccccdULL);
    *(u16*)(rdi + 0xd8) = (u16)((u32)(r14));
    L_1414AA3F0:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r15 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414AA3F0;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x115ULL);
    r8 = (u64)((u64)(&g_rip_1427D5B50));
    rdx = (u64)(u32)(rsi + 0x14);
    rcx = (u64)(u32)(rsi + 0x40);
    rax = F_140209CE0_sub_1414A9DF0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xe0) = (u16)(rax);
    rcx = (u64)(u32)(3ULL);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 4) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0xc) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0xe) = (u16)((u16)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x10) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x14) = (u16)((u32)(r13));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x18) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x1c) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x1e) = (u16)((u16)(r12));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x20) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x24) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x2c) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x2e) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x30) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x34) = (u16)((u32)(r14));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x38) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rax + 0x3c) = (u16)((u16)(r13));
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rax + 0x3e) = (u16)((u16)(rcx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414ABD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rcx + 0x58) = (u16)((u32)(r8));
    rdi = (u64)(rcx);
    r10 = (u64)((u64)(&g_rip_1427D5C61));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1414ABD40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414ABD40;
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rdx = (u64)(u32)(rax + 0x14);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1427D5C60));
    *(u16*)(rsp + 0x20) = (u16)(0x3cULL);
    rcx = (u64)(rbx*8);
    rax = F_14020ACA0_sub_1414ABD10(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_1414ABD10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414ABDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rcx + 0x58) = (u16)((u32)(r8));
    rdi = (u64)(rcx);
    r10 = (u64)((u64)(&g_rip_1427D5C61));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1414ABDD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414ABDD0;
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rdx = (u64)(u32)(rax + 0x14);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1427D5C60));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(0x2eULL);
    rax = F_14020ACA0_sub_1414ABDA0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_1414ABDA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414ABE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1414ABE60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414ABE60;
    rbx = (u64)((long long)(i32)((u32)(r8)));
    return rax;
}

u64 sub_1414ABF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1414ABF10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414ABF10;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rdx = (u64)(u32)(0x14ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_1427D5C60));
    *(u16*)(rsp + 0x20) = (u16)(0x27ULL);
    rbx = (u64)(rax + rax*2);
    rbx = (u64)(((rbx) << (2ULL)));
    zf = ((u64)(((rbx) << (2ULL))) == 0); sf = ((u64)(((rbx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14020ACA0_sub_1414ABF10(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_1414ABF10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414BBDA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) ^ (*(u8*)(rax))));
    zf = ((u8)((((u8)(r11)) ^ (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(r11)) ^ (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + r14 + 0x1c) = (u16)(1ULL);
    rsi = (u64)(rdx + r14);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0x68) = (u16)(0x100000ULL);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x70) = (u16)(4ULL);
    L_1414BBDF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414BBDF0;
    r8 = (u64)((u64)(&g_rip_1425E7A90));
    *(u16*)(rsp + 0x20) = (u16)(0xebULL);
    return rax;
}

u64 sub_1414BD9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { r10 = (u64)(rcx); }
    return rax;
}

u64 sub_1414BEAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(u32)((u32)(r8));
    rax = F_14024E0A0_sub_1414BEAB0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rbp + 0x48)); *(u16*)(rbp + 0x48) = (u16)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rbp + 0xc));
    rax = (u64)((u64)(&g_rip_1414BE5D0));
    cf = ((u32)((u32)(rdx)) >> ((0xdULL) & 31)) & 1;
    rdx = (u64)(u32)((((u32)(rdx)) & ~(1ULL << ((0xdULL) & 31))));
    r8 = (u64)(rbp);
    *(u16*)(rbp + 0xc) = (u16)((u32)(rdx));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((((u32)(rdx)) >> (9ULL)));
    zf = ((u32)((((u32)(rdx)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    if (!zf) { r9 = (u64)(rax); }
    rax = (u64)((u64)(&g_rip_1414BE340));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1414BE400));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1414BE6B0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1414BE5F0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1414BE2E0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1408A9510_sub_1414BEAB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142FD32A8;
u64 F_1401FE120_sub_1414842A0(u64, u64, u64, u64);
u64 F_1412968A0_sub_1414842A0(u64, u64, u64, u64);
u64 F_1412A5A40_sub_1414842A0(u64, u64, u64, u64);
u64 F_141304230_sub_1414842A0(u64, u64, u64, u64);
u64 F_141304240_sub_1414842A0(u64, u64, u64, u64);
u64 F_141484370_sub_1414842A0(u64, u64, u64, u64);
u64 F_14148A4A0_sub_1414842A0(u64, u64, u64, u64);
u64 F_1401FE120_sub_141484CC0(u64, u64, u64, u64);
u64 F_1414889D0_sub_141484CC0(u64, u64, u64, u64);
u64 F_14148A4A0_sub_141484CC0(u64, u64, u64, u64);
u64 F_14148ACC0_sub_141484CC0(u64, u64, u64, u64);
extern u8 g_rip_1427BCFC0;
u64 F_1402AA370_sub_14148A040(u64, u64, u64, u64);
u64 F_1405B8080_sub_14148A040(u64, u64, u64, u64);
u64 F_1405B8120_sub_14148A040(u64, u64, u64, u64);
u64 F_140C6E7D0_sub_14148A040(u64, u64, u64, u64);
u64 F_140C71490_sub_14148A040(u64, u64, u64, u64);
u64 F_14147DAA0_sub_14148A040(u64, u64, u64, u64);
u64 F_14147E9E0_sub_14148A040(u64, u64, u64, u64);
u64 F_141488B80_sub_14148A040(u64, u64, u64, u64);
extern u8 g_rip_1425E7354;
u64 F_141496DB0_sub_14149284B(u64, u64, u64, u64);
u64 F_141498220_sub_14149284B(u64, u64, u64, u64);
u64 F_1411F69E0_sub_141492F80(u64, u64, u64, u64);
u64 F_141496600_sub_141493EC4(u64, u64, u64, u64);
u64 F_1414963BA_sub_1414964E0(u64, u64, u64, u64);
u64 F_1414FBBA0_sub_14149B320(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E7340;
extern u8 g_rip_14277C704;
extern u8 g_rip_1427D4E6C;
extern u8 g_rip_1414A0340;
extern u8 g_rip_1414A0400;
extern u8 g_rip_14311E430;
extern u8 g_rip_14311E438;
extern u8 g_rip_14311E450;
extern u8 g_rip_14311E458;
u64 F_1403E1E00_sub_14149EC00(u64, u64, u64, u64);
u64 F_1403E2B60_sub_14149EC00(u64, u64, u64, u64);
u64 F_1403E4800_sub_14149EC00(u64, u64, u64, u64);
u64 F_1403E7E00_sub_14149EC00(u64, u64, u64, u64);
u64 F_1403E7E20_sub_14149EC00(u64, u64, u64, u64);
extern u8 g_rip_1427D52D0;
u64 F_1414B0ED0_sub_1414A451E(u64, u64, u64, u64);
u64 F_1414A5C07_sub_1414A5C80(u64, u64, u64, u64);
u64 F_1414B18F0_sub_1414A5FA0(u64, u64, u64, u64);
u64 F_1414B1900_sub_1414A5FA0(u64, u64, u64, u64);
u64 F_1414B1A10_sub_1414A5FA0(u64, u64, u64, u64);
extern u8 g_rip_1427D5BE0;
u64 F_1414AB390_sub_1414AB520(u64, u64, u64, u64);
u64 F_1423C52F0_sub_1414AB520(u64, u64, u64, u64);
u64 F_1414AB3B0_sub_1414AB570(u64, u64, u64, u64);
u64 F_1423C52F0_sub_1414AB570(u64, u64, u64, u64);
u64 F_1423C6D90_sub_1414AB570(u64, u64, u64, u64);
extern u8 g_rip_1425E4454;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1427D5B30;
extern u8 g_rip_1427D5B40;
extern u8 g_rip_1427D5BC0;
extern u8 g_rip_1427D5BD0;
u64 F_1414AB450_sub_1414AB680(u64, u64, u64, u64);
u64 F_1423D8D70_sub_1414AB680(u64, u64, u64, u64);
extern u8 g_rip_142C2B3A0;
extern u8 g_rip_142C2B3A1;
u64 F_14020ACA0_sub_1414AEBE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1414AEBE0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1414AEBE0(u64, u64, u64, u64);
u64 F_109866F10_sub_1414B08EB(u64, u64, u64, u64);
u64 F_1423D86D0_sub_1414B08EB(u64, u64, u64, u64);
u64 F_1414B61A0_sub_1414B2640(u64, u64, u64, u64);
u64 F_14159A130_sub_1414B2640(u64, u64, u64, u64);
extern u8 g_rip_14276EC58;
extern u8 g_rip_1427D6178;
extern u8 g_rip_14311E508;
extern u8 g_rip_14311E510;
u64 F_14020ACA0_sub_1414B7650(u64, u64, u64, u64);
u64 F_14020AD90_sub_1414B7650(u64, u64, u64, u64);
u64 F_1403E5900_sub_1414B7650(u64, u64, u64, u64);
u64 F_14024E0A0_sub_1414BD550(u64, u64, u64, u64);

u64 sub_1414842A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(&g_rip_142FD32A8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414842F3;
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE120_sub_1414842A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14148A4A0_sub_1414842A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414842F3;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412A5A40_sub_1414842A0(rcx, rdx, r8, r9);
    L_1414842F3:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + rdi*4 - 0x3dabda8b) = (u16)(((*(u16*)(rcx + rdi*4 - 0x3dabda8b)) ^ ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rcx + rdi*4 - 0x3dabda8b)) ^ ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi*4 - 0x3dabda8b)) ^ ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14148432D;
    rax = F_141304230_sub_1414842A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_141304240_sub_1414842A0(rcx, rdx, r8, r9);
    goto L_141484337;
    L_14148432D:;
    rdx = (u64)(u32)(1ULL);
    rax = F_141484370_sub_1414842A0(rcx, rdx, r8, r9);
    L_141484337:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141484363;
    rbx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141484363;
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(rbx);
    rax = F_1412968A0_sub_1414842A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141484363;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141484363:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141484CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_142FD32A8));
    rsi = (u64)(r9);
    rbp = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141484D3A;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1401FE120_sub_141484CC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14148A4A0_sub_141484CC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141484D3A;
    rbx = (u64)(u32)((((u32)(rbx)) >> (5ULL)));
    zf = ((u32)((((u32)(rbx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbp));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_1414889D0_sub_141484CC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rax);
    rdx = (u64)(rsi);
    rax = F_14148ACC0_sub_141484CC0(rcx, rdx, r8, r9);
    L_141484D3A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14148A040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc00ULL)));
    zf = ((u64)(rsp) == (u64)(0xc00ULL)); cf = ((u64)(rsp) < (u64)(0xc00ULL)); sf = ((u64)(((rsp) - (0xc00ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xc60));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(0ULL);
    r13 = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(u32)((u32)(rdx));
    *(u8*)(rax) = (u8)(0ULL);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A2C5;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14148A077:;
    rdx = (u64)(rsp + 0xc58);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_14148A040(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0xc58));
    rax = (u64)(u32)((u32)(rdx));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A21E;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14148A0B0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14148A2B7;
    L_14148A0B0:;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    r15 = (u64)(((long long)(rax) * (long long)(0x1c8ULL)));
    rax = (u64)(*(u16*)(rsp + 0xc70));
    r15 = (u64)(((r15) + (*(u16*)(rax + 8))));
    zf = ((u64)(((r15) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((r15) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xc68));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rsp + 0x48);
    r12 = (r12 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(*(u16*)(rax + 8));
    rbx = (u64)(u32)(*(u16*)(r14 + rax));
    rax = F_1402AA370_sub_14148A040(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_14148A040(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_14148A040(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141488B80_sub_14148A040(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A2E2;
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)((u64)(&g_rip_1427BCFC0));
    if (!zf) goto L_14148A13B;
    rax = (u64)(u32)(*(u8*)(rax + 0x20));
    rcx = (u64)(u32)(*(u16*)(r8 + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A13B;
    *(u16*)(r13) = (u16)(rdi);
    L_14148A13B:;
    rdx = (u64)(*(u16*)(rsp + 0xc60));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14148A168;
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    rcx = (u64)(u32)(*(u16*)(r8 + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A168;
    rax = (u64)(*(u16*)(rdi + 0x180));
    { u8 _a = (u8)(*(u8*)(rax + 0x41)), _b = (u8)(0x21ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rdx) = (u8)((u8)(rax));
    L_14148A168:;
    rcx = (u64)(rsp + 0x70);
    rax = F_140C6E7D0_sub_14148A040(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x70);
    rdx = (u64)(rsi);
    rax = F_140C71490_sub_14148A040(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x14c));
    cf = ((u32)((u32)(rax)) >> ((0x11ULL) & 31)) & 1;
    if (!cf) goto L_14148A1A5;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x14c));
    L_14148A1A5:;
    cf = ((u32)((u32)(rax)) >> ((0x12ULL) & 31)) & 1;
    if (!cf) goto L_14148A1EB;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x48);
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_14147E9E0_sub_14148A040(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14147DAA0_sub_14148A040(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A2E2;
    rbx = (u64)(u32)(*(u16*)(rsp + 0xc48));
    goto L_14148A272;
    L_14148A1EB:;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)(*(u16*)(rsp + 0xc40));
    r9 = (u64)(u32)((u8)(r12));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsi + 0x1c) = (u16)((u32)(rbx));
    rax = F_14147DAA0_sub_14148A040(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0xc48));
    goto L_14148A272;
    L_14148A21E:;
    rdx = (u64)(rsp + 0x38);
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((long long)(rax) * (long long)(0x1c8ULL)));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xc70));
    r8 = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xc68));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rax + 8));
    r9 = (u64)(u32)(*(u16*)(r14 + rax));
    rax = F_14147E9E0_sub_14148A040(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A2E2;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_14148A272:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A2B7;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14148A28E;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14148A28E;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_14148A290;
    L_14148A28E:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14148A290:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x14c));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14148A2B7;
    rax = (u64)(*(u16*)(rdi));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi);
    if (zf) goto L_14148A2B1;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x190)))(rcx, rdx, r8, r9);
    goto L_14148A2B7;
    L_14148A2B1:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x188)))(rcx, rdx, r8, r9);
    L_14148A2B7:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14148A077;
    L_14148A2C5:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14148A2C7:;
    rbx = (u64)(*(u16*)(rsp + 0xc50));
    rsp = (u64)(((rsp) + (0xc00ULL)));
    zf = ((u64)(((rsp) + (0xc00ULL))) == 0); sf = ((u64)(((rsp) + (0xc00ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14148A2E2:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14148A2C7;
    return rax;
}

u64 sub_14149284B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(xmm[6]);
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rdi + 0x128));
    rax = F_141498220_sub_14149284B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7354)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    *(u8*)(rbx + 3) = (u8)((u8)(rax));
    rsi = (u64)(*(u16*)(rdi + 0x130));
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14149289A;
    rcx = (u64)(u32)(*(u16*)(rsi + 0xa));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 4));
    goto L_1414928FA;
    L_14149289A:;
    r9 = (u64)(rsp + 0x98);
    xmm[1] = (u64)(xmm[6]);
    r8 = (u64)(rsp + 0x90);
    rcx = (u64)(rsi);
    rax = F_141496DB0_sub_14149284B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x98));
    rdx = (u64)(u32)(*(u16*)(rsi + 0xa));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    xmm[3] = (u64)(*(u16*)(rdx + rcx*8));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx + rax*8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rdx + rcx*8 + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + rax*8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx + rax*8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + rax*8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1414928FA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)(xmm[3]);
    return rax;
}

u64 sub_141492F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1411F69E0_sub_141492F80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141492FC5;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdx + r8 - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rcx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    goto L_141492FC8;
    L_141492FC5:;
    r8 = (u64)(r9);
    L_141492FC8:;
    xmm[0] = (u64)(0);
    rax = (u64)(r8);
    *(u16*)(r8) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x10) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x20) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x30) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x24) = (u16)(r9);
    *(u16*)(r8 + 0x2c) = (u16)((u32)(r9));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141493E45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[9] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141493EC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    *(u16*)(rsp + 0x88) = (u16)(r15);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rsp + 0xa8));
    L_141493EF0:;
    rcx = (u64)(*(u16*)(rbx + rsi*8 + 0xb8));
    xmm[0] = (u64)(*(u16*)(rdi));
    xmm[6] = (u64)(*(u16*)(rbx + 0x260));
    rbp = (u64)(u32)(*(u16*)(rbx + 0x268));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x260) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x268) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x1e0));
    cf = ((u32)((u32)(rdx)) >> ((0xbULL) & 31)) & 1;
    if (!cf) goto L_141493F3D;
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rcx + 0x28c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rcx + 0x294) = (u16)((u32)(rax));
    L_141493F3D:;
    cf = ((u32)((u32)(rdx)) >> ((0xdULL) & 31)) & 1;
    if (!cf) goto L_141493F53;
    *(u16*)(rcx + 0x27c) = (u16)(xmm[8]);
    *(u16*)(rcx + 0x284) = (u16)((u32)(r14));
    L_141493F53:;
    xmm[3] = (u64)(xmm[9]);
    r8 = (u64)(rbx + 0x230);
    xmm[1] = (u64)(xmm[7]);
    rax = F_141496600_sub_141493EC4(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x260) = (u16)(xmm[6]);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rbx + 0x268) = (u16)((u32)(rbp));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0xb0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141493EF0;
    xmm[9] = (u64)(*(u16*)(rsp + 0x20));
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_141493F9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414964E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(r11 + 2));
    rax = (u64)(u32)(*(u16*)(r11 + 4));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 2));
    return F_1414963BA_sub_1414964E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rcx = (u64)(u32)(*(u16*)(rdx + 0xa));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x178));
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_141497400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x110)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi) = (u16)(xmm[2]);
    goto L_141497421;
    xmm[0] = (u64)(*(u16*)(rbx + 0x110));
    *(u16*)(rdi) = (u16)(xmm[0]);
    L_141497421:;
    r13 = (u64)(*(u16*)(rsp + 0x48));
    r12 = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414978C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)((u32)(rbx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(0xb8ULL);
    rcx = (u64)(u32)((u8)(rax));
    r10 = (u64)(u32)(0xc8ULL);
    rdx = (u64)(u32)((u8)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0xd4ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)(0xd8ULL);
    if (!cf) { r11 = (u64)(u32)((u32)(r15)); }
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) & (0xff0000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xff0000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xc0000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r10 = (u64)(u32)((u32)(r12)); }
    rbx = (u64)(u32)((((u32)(rbx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffffe4ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r9 = (u64)(u32)((u32)(r13)); }
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r8 = (u64)(u32)((u32)(rax)); }
    rax = (u64)((long long)(i32)((u32)(r11)));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) << (8ULL)));
    zf = ((u32)((((u32)(r11)) << (8ULL))) == 0); sf = ((u32)((((u32)(r11)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) << (8ULL)));
    zf = ((u32)((((u32)(r11)) << (8ULL))) == 0); sf = ((u32)((((u32)(r11)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + r14));
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(r9))));
    zf = ((u32)((((u32)(r11)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((1ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)((long long)(i32)((u32)(r9)));
    r11 = (u64)(u32)((((u32)(r11)) << (8ULL)));
    zf = ((u32)((((u32)(r11)) << (8ULL))) == 0); sf = ((u32)((((u32)(r11)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(r8))));
    zf = ((u32)((((u32)(r11)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x6c) = (u16)((u32)(r11));
    rcx = (u64)(u32)(*(u16*)(rax + r14));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((3ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r10)));
    rcx = (u64)(u32)(*(u16*)(rax + r14));
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((2ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(rax + r14))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r14)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r14)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) & (0x7fffffULL)));
    zf = ((u32)((((u32)(rax)) & (0x7fffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7fffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x3f800000ULL)));
    zf = ((u32)((((u32)(rax)) | (0x3f800000ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x3f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1414986C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[9] = (u64)(xmm[12]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(rbx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[5]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rbx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14149A785(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x10) = (u8)(((*(u8*)(rcx + 0x10)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rax + 0x24) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_14149B320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14149B338;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    goto L_14149B340;
    L_14149B338:;
    *(u16*)(rsp + 0x30) = (u16)(0x3f800000ULL);
    L_14149B340:;
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)((u32)(r9));
    rcx = (u64)(rbp);
    rax = F_1414FBBA0_sub_14149B320(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14149B5E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x28) = (u8)(((*(u8*)(rcx + 0x28)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14277C704)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x70) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(r8 + 0x30));
    *(u16*)(rax - 0x68) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[1]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rbp - 0x70) = (u16)(xmm[2]);
    if ((cf || zf)) goto L_14149B637;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427D4E6C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rcx + 0xa0) = (u16)(xmm[0]);
    if (cf) goto L_14149B642;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    goto L_14149B642;
    L_14149B637:;
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 0xa0) = (u16)(xmm[0]);
    L_14149B642:;
    *(u16*)(rcx + 0xa0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14149C980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x41) = (u16)(xmm[3]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    r11 = (u64)(rsp + 0xd0);
    rax = (u64)(u32)(*(u16*)(rbp - 0x41));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14149E5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx + rax*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(rcx + 1);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + rax*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0x4f0) = (u16)(xmm[3]);
    return rax;
    return rax;
}

u64 sub_14149EC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rcx) = (u16)(0x74c98548ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 1) = (u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_14311E470));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14149EC29;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14149EC29:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1414A0340));
    rax = F_1403E7E00_sub_14149EC00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1414A0400));
    rax = F_1403E7E20_sub_14149EC00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14311E458));
    rax = F_1403E4800_sub_14149EC00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14311E450));
    rax = F_1403E1E00_sub_14149EC00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14311E430));
    rax = F_1403E2B60_sub_14149EC00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14311E438));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1403E2B60_sub_14149EC00(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14149FDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(&g_rip_14311E430));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1c8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0x20ULL);
    r8 = (u64)(u32)((u32)(r9));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1d0)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(3ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1c0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14149FEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    xmm[4] = (u64)(xmm[1]);
    rdx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14149FEC3;
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    return rax;
    L_14149FEC3:;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14149FED9;
    xmm[0] = (u64)(*(u16*)(rcx + rax*4 + 4));
    return rax;
    L_14149FED9:;
    xmm[2] = (u64)(0);
    xmm[1] = (u64)(0);
    xmm[2] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((u32)(rcx));
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(u32)((u32)(rcx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rdx + rax*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(rcx + 1);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rdx + rax*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    return rax;
    return rax;
}

u64 sub_1414A0320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x40) = (u8)(((*(u8*)(rbx - 0x40)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx - 0x40)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx - 0x40)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx - 0x40)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414A18E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_1427D52D0));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_1414A451E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    r8 = (u64)((long long)(short)(*(u16*)(rdx)));
    rax = (u64)(*(u16*)(rcx + 0x78));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + r8*8 + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A453C;
    xmm[1] = (u64)(xmm[2]);
    return F_1414B0ED0_sub_1414A451E(rcx, rdx, r8, r9);
    L_1414A453C:;
    return rax;
    return rax;
}

u64 sub_1414A5C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    *(u16*)(rdi) = (u16)((u32)(rdx));
    *(u16*)(rcx + 8) = (u16)(rsi);
    return F_1414A5C07_sub_1414A5C80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414A5FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdx)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1414A5FCA;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1414A5FCA;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rdx*8 + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A5FCA;
    rdx = (u64)(u32)((u8)(r8));
    return F_1414B18F0_sub_1414A5FA0(rcx, rdx, r8, r9);
    L_1414A5FCA:;
    return rax;
    rax = (u64)(u32)(0x21ea3665ULL);
    rax = (u64)((long long)(short)(*(u16*)(rdx)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1414A5FF9;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1414A5FF9;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rdx*8 + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414A5FF9;
    rdx = (u64)(r8);
    return F_1414B1900_sub_1414A5FA0(rcx, rdx, r8, r9);
    L_1414A5FF9:;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) & ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rsi)) & ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rsi)) & ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x50));
    rdi = (u64)(rcx + 0x48);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rsi = (u64)(u32)((u8)(r8));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1414A6059;
    L_1414A6040:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)((u8)(rsi));
    xmm[1] = (u64)(xmm[6]);
    rax = F_1414B1A10_sub_1414A5FA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1414A6040;
    L_1414A6059:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414AB520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1414AB390_sub_1414AB520(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    xmm[0] = (u64)(0);
    rax = (u64)((u64)(&g_rip_1427D5BE0));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    rax = F_1423C52F0_sub_1414AB520(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414AB570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423C6D90_sub_1414AB570(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_1423C52F0_sub_1414AB570(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1414AB3B0_sub_1414AB570(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414AB600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4454));
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x31) = (u16)(xmm[0]);
    rsi = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D5B40));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rbx = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D5B30));
    rcx = (u64)(u32)(0xffffffffULL);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rdi = (u64)(r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D5BC0));
    *(u16*)(rbp - 0x2d) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rbp + 0x27) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5BD0));
    *(u16*)(rbp - 0x49) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1414AB680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rbp - 0x41) = (u16)(rdx);
    *(u16*)(rbp + 0xb) = (u16)((u32)(rdx));
    *(u16*)(rbp + 0x17) = (u16)(rdx);
    rdx = (u64)(rbp - 0x49);
    *(u16*)(rbp + 0x47) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x39) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp + 7) = (u16)(0xffff0001ULL);
    *(u16*)(rbp + 0xf) = (u16)(0xffff0000ULL);
    *(u16*)(rbp + 0x13) = (u16)(0x2000100ULL);
    *(u16*)(rbp + 0x37) = (u16)(xmm[1]);
    rax = F_1414AB450_sub_1414AB680(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(rbx + 0x28);
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp - 0x49);
    *(u16*)(rbp + 0x47) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x17) = (u16)(rax);
    rax = F_1423D8D70_sub_1414AB680(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    return rax;
}

u64 sub_1414AB7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4454));
    rsi = (u64)(rdx);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5B40));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1414AB960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4454));
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x11) = (u16)(xmm[0]);
    rsi = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D5B40));
    rdi = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D5B30));
    rdx = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_1414AEBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1414AEC4C;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx + rax);
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1414AED9E;
    rbx = (u64)(((rbx) - (rdx)));
    zf = ((u64)(rbx) == (u64)(rdx)); cf = ((u64)(rbx) < (u64)(rdx)); sf = ((u64)(((rbx) - (rdx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1414AEBE0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414AEC4C:;
    if ((cf || zf)) goto L_1414AED9E;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = (u64)(rdx);
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1414AED64;
    rcx = (u64)(rdx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rcx = (u64)(rsi); }
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2B3A1));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C2B3A0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414AECD6;
    L_1414AECC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414AECC0;
    L_1414AECD6:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C2B3A0));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1414AEBE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1414AED38;
    L_1414AED20:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 0x10);
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1414AED20;
    rcx = (u64)(*(u16*)(rdi));
    L_1414AED38:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1414AED58;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2B3A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1414AEBE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1414AED58:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_1414AED67;
    L_1414AED64:;
    rbx = (u64)(*(u16*)(rcx));
    L_1414AED67:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1414AED9A;
    L_1414AED86:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414AED91;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    L_1414AED91:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1414AED86;
    L_1414AED9A:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_1414AED9E:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414AEE96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    return rax;
}

u64 sub_1414B08EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_109866F10_sub_1414B08EB(rcx, rdx, r8, r9);
    if (zf) goto L_1414B08FF;
    rcx = (u64)(*(u16*)(rdi + rdx + 4));
    xmm[1] = (u64)(xmm[7]);
    rax = F_1423D86D0_sub_1414B08EB(rcx, rdx, r8, r9);
    L_1414B08FF:;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1414B16CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1414B1D6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) + ((u8)(rsi)) + (cf ? 1 : 0)));
    xmm[7] = (u64)(*(u16*)(rax + 0x7c));
    xmm[5] = (u64)(*(u16*)(rax + 0x78));
    xmm[10] = (u64)(*(u16*)(rbx + 0x20));
    xmm[11] = (u64)(*(u16*)(rbx + 0x30));
    { u8 _r = (u8)((u8)(rsi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1414B2640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x1134c53ULL)));
    zf = ((u32)((((u32)(rax)) & (0x1134c53ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1134c53ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x24));
    xmm[2] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x3c) = (u16)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x34) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[3] = (u64)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 0x458));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1414B2707;
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1414B2707;
    { u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1414B2707;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1414B2707;
    { u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1414B2707;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1414B2707;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1414B2707;
    { u8 _r = (u8)((u8)(r9)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B272E;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x70));
    rbx = (u64)(u32)(2ULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1414B2707;
    L_1414B26E0:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x20);
    rax = F_14159A130_sub_1414B2640(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1414B61A0_sub_1414B2640(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B271C;
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1414B26E0;
    L_1414B2707:;
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414B271C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414B272E:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x20);
    rax = F_14159A130_sub_1414B2640(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1414B61A0_sub_1414B2640(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414B5490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(xmm[4]);
    xmm[12] = (u64)(*(u16*)(&g_rip_14276EC58));
    xmm[2] = (u64)(*(u16*)(rcx + 8));
    xmm[1] = (u64)(xmm[10]);
    return rax;
}

u64 sub_1414B7650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14311E508));
    rbx = (u64)((u64)(&g_rip_1427D6178));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_14311E510));
    *(u8*)(rbp - 0x19) = (u8)((u8)(rdx));
    *(u16*)(rbp - 9) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp + 0x17) = (u16)(xmm[1]);
    *(u16*)(rbp - 1) = (u16)(rbx);
    *(u16*)(rbp + 0x27) = (u16)(1ULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    *(u16*)(rbp + 7) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B76B9;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1414B77A5;
    goto L_1414B76BD;
    L_1414B76B9:;
    rbx = (u64)(rbp - 1);
    L_1414B76BD:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp - 0x19);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)(*(u8*)(rbp - 1));
    if (zf) goto L_1414B7782;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rax = (u64)(*(u16*)(rbp - 0x11));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1414B76EC;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1414B76F5;
    L_1414B76EC:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414B7787;
    L_1414B76F5:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1414B7707;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1414B7707;
    rax = (u64)(rbp + 0x27);
    goto L_1414B773A;
    L_1414B7707:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_1414B7650(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x27);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1414B773A;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x27) = (u16)(rdx);
    L_1414B773A:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 1)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B7759;
    rcx = (u64)(*(u16*)(rbp - 1));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1414B77A5;
    goto L_1414B775D;
    L_1414B7759:;
    rcx = (u64)(rbp - 1);
    L_1414B775D:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 1)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B779D;
    rcx = (u64)(*(u16*)(rbp - 1));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1414B7650(rcx, rdx, r8, r9);
    goto L_1414B779D;
    L_1414B7782:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B7791;
    L_1414B7787:;
    rax = (u64)(*(u16*)(rbp - 1));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1414B7795;
    L_1414B7791:;
    rax = (u64)(rbp - 1);
    L_1414B7795:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x27) = (u16)(rax);
    L_1414B779D:;
    *(u16*)(rbp - 1) = (u16)(1ULL);
    L_1414B77A5:;
    rdx = (u64)(rbp + 0x27);
    rcx = (u64)(rdi);
    rax = F_1403E5900_sub_1414B7650(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 1)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B77C3;
    rcx = (u64)(*(u16*)(rbp - 1));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1414B77EA;
    goto L_1414B77C7;
    L_1414B77C3:;
    rcx = (u64)(rbp - 1);
    L_1414B77C7:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 1)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414B77EA;
    rcx = (u64)(*(u16*)(rbp - 1));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1414B7650(rcx, rdx, r8, r9);
    L_1414B77EA:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414BD550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000000ULL);
    *(u16*)(rdi + 0x98) = (u16)(1ULL);
    *(u16*)(rdi + 0xd8) = (u16)(rdx);
    *(u16*)(rdi + 0xe0) = (u16)(rcx);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 0xd0) = (u16)(rax);
    *(u16*)(rdi + 0xc0) = (u16)(rdx);
    *(u16*)(rdi + 0xc8) = (u16)((u32)(rdx));
    *(u8*)(rax) = (u8)((u8)(rdx));
    *(u16*)(rdi + 0xf8) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x100) = (u16)(xmm[0]);
    *(u8*)(rdi + 0x110) = (u8)(((*(u8*)(rdi + 0x110)) & (0xe0ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x110)) & (0xe0ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x110)) & (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x110) = (u8)(((*(u8*)(rdi + 0x110)) | (0x20ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x110)) | (0x20ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x110)) | (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x108) = (u16)((u32)(rdx));
    *(u8*)(rdi + 0x10c) = (u8)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi + 0x100) = (u16)(0x82001ULL);
    rax = F_14024E0A0_sub_1414BD550(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
