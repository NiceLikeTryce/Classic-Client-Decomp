#include "wow/types.h"

namespace wow {

extern void T_sub_140F04A70();
void sub_140F04A70() { T_sub_140F04A70(); }
extern void T_sub_140F04A80();
void sub_140F04A80() { T_sub_140F04A80(); }
extern void T_sub_140F04A90();
void sub_140F04A90() { T_sub_140F04A90(); }
extern void T_sub_140F04AA0();
void sub_140F04AA0() { T_sub_140F04AA0(); }
extern void T_sub_140F0AB20(void*, void*, void*);
void sub_140F0AB20(void* a, void* b) { T_sub_140F0AB20(0, a, b); }
extern void T_sub_140F0AB30(void*, void*, void*);
void sub_140F0AB30(void* a, void* b) { T_sub_140F0AB30(0, a, b); }
extern void T_sub_140F0AB40(void*, void*, void*);
void sub_140F0AB40(void* a, void* b) { T_sub_140F0AB40(0, a, b); }
extern void T_sub_140F0AB50(void*, void*, void*);
void sub_140F0AB50(void* a, void* b) { T_sub_140F0AB50(0, a, b); }
extern void T_sub_140F17550();
void sub_140F17550() { T_sub_140F17550(); }
extern void T_sub_140F1E160();
void sub_140F1E160() { T_sub_140F1E160(); }
extern void T_sub_140F20160(void*, void*, void*);
void sub_140F20160(void* a, void* b) { T_sub_140F20160(0, a, b); }
extern void T_sub_140F28E70();
void sub_140F28E70() { T_sub_140F28E70(); }
extern void T_sub_140F2A740(void*, void*, void*);
void sub_140F2A740(void* a, void* b) { T_sub_140F2A740(0, a, b); }
extern void T_sub_140F31FE0(void*, void*, void*);
void sub_140F31FE0(void* a, void* b) { T_sub_140F31FE0(0, a, b); }
extern void T_sub_140F31FF0(void*, void*, void*);
void sub_140F31FF0(void* a, void* b) { T_sub_140F31FF0(0, a, b); }
extern void T_sub_140F3D450(void*, void*, void*);
void sub_140F3D450(void* a, void* b) { T_sub_140F3D450(0, a, b); }

extern void F1_sub_140F0AAD0(u32), F2_sub_140F0AAD0(u32), F3_sub_140F0AAD0(u32), F4_sub_140F0AAD0(u32), F5_sub_140F0AAD0(u32), F6_sub_140F0AAD0(u32), F7_sub_140F0AAD0(u32), F8_sub_140F0AAD0(u32);

extern u8 g1_sub_140F3AED0, g2_sub_140F3AED0, g3_sub_140F3AED0; extern void A_sub_140F3AED0(void*, void*, void*, void*);


void sub_140F32000(u8* a, u8* b) { for (; a != b; a += 0x24) a[0x20] = 0; }

extern void A_sub_140F0AAD0(u32); extern void B_sub_140F0AAD0(u32); extern void C_sub_140F0AAD0(u32); extern void D_sub_140F0AAD0(u32); extern void E_sub_140F0AAD0(u32); extern void F_sub_140F0AAD0(u32); extern void G_sub_140F0AAD0(u32); extern void T_sub_140F0AAD0(u32); void sub_140F0AAD0() { A_sub_140F0AAD0(0); B_sub_140F0AAD0(0); C_sub_140F0AAD0(0); D_sub_140F0AAD0(0); E_sub_140F0AAD0(0); F_sub_140F0AAD0(0); G_sub_140F0AAD0(0); T_sub_140F0AAD0(0); }


extern u8 a_sub_140F3A410; extern u8 b_sub_140F3A410; extern void f_sub_140F3A410(); extern void A_sub_140F3A410(void**, void*, void*, void*); void sub_140F3A410(void* p) { void* x = p; A_sub_140F3A410(&x, &a_sub_140F3A410, &b_sub_140F3A410, reinterpret_cast<void*>(f_sub_140F3A410)); }

extern u8 a_sub_140F3AED0; extern u8 b_sub_140F3AED0; extern void f_sub_140F3AED0(); extern void A_sub_140F3AED0(void**, void*, void*, void*); void sub_140F3AED0(void* p) { void* x = p; A_sub_140F3AED0(&x, &a_sub_140F3AED0, &b_sub_140F3AED0, reinterpret_cast<void*>(f_sub_140F3AED0)); }

u64* sub_140F17560(u64* a, u64* b, u64* c) { for (; a != b; ++a, ++c) { u64 t = *a; *a = *c; *c = t; } return c; }

void F1_sub_140F3D440(u32);
void sub_140F3D440() { F1_sub_140F3D440(0); }

extern u8 g_rip_142C21860;
u64 F_14020AD90_sub_140F00450(u64, u64, u64, u64);
extern u8 g_rip_1426E7428;
u64 F_140591120_sub_140F0084B(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F0085B(u64, u64, u64, u64);
extern u8 g_rip_140F01D70;
extern u8 g_rip_140F02800;
extern u8 g_rip_140F032C0;
extern u8 g_rip_1427AA8A8;
extern u8 g_rip_1427AA8C0;
extern u8 g_rip_1427AA8D0;
extern u8 g_rip_1427AA8E8;
u64 F_140C996F0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CAB0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CAD0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CAF0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CB10_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CB30_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CB50_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CB70_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CB90_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CBB0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CBD0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CBF0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CC10_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CC30_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CC50_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CC70_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CC90_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CCB0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CCD0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CCF0_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CD10_sub_140F03D70(u64, u64, u64, u64);
u64 F_14105CD30_sub_140F03D70(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F097A9(u64, u64, u64, u64);
extern u8 g_rip_142D20980;
extern u8 g_rip_142D20988;
extern u8 g_rip_142D20998;
u64 F_14095F930_sub_140F09FA0(u64, u64, u64, u64);
u64 F_140F09180_sub_140F09FA0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F0A080(u64, u64, u64, u64);
u64 F_140F093C0_sub_140F0A080(u64, u64, u64, u64);
u64 F_14095F930_sub_140F0A160(u64, u64, u64, u64);
u64 F_140F09660_sub_140F0A160(u64, u64, u64, u64);
u64 F_14095F930_sub_140F0A240(u64, u64, u64, u64);
u64 F_140F09960_sub_140F0A240(u64, u64, u64, u64);
u64 F_14058E490_sub_140F0A2A0(u64, u64, u64, u64);
u64 F_14058F810_sub_140F0A2A0(u64, u64, u64, u64);
u64 F_140591120_sub_140F0A2A0(u64, u64, u64, u64);
u64 F_140CADF00_sub_140F0A2A0(u64, u64, u64, u64);
extern u8 g_rip_1425EC000;
extern u8 g_rip_142797A10;
extern u8 g_rip_142797A30;
u64 F_1405900B0_sub_140F0A4E0(u64, u64, u64, u64);
u64 F_140C9CEE0_sub_140F0A4E0(u64, u64, u64, u64);
u64 F_140CADFB0_sub_140F0A4E0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F156F0(u64, u64, u64, u64);
u64 F_140F12910_sub_140F156F0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F157D0(u64, u64, u64, u64);
u64 F_140F12B50_sub_140F157D0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F158B0(u64, u64, u64, u64);
u64 F_140F12E30_sub_140F158B0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15990(u64, u64, u64, u64);
u64 F_140F130A0_sub_140F15990(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15A70(u64, u64, u64, u64);
u64 F_140F132E0_sub_140F15A70(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15B50(u64, u64, u64, u64);
u64 F_140F13520_sub_140F15B50(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15C30(u64, u64, u64, u64);
u64 F_140F13760_sub_140F15C30(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15D10(u64, u64, u64, u64);
u64 F_140F13A20_sub_140F15D10(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15DF0(u64, u64, u64, u64);
u64 F_140F13C60_sub_140F15DF0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15ED0(u64, u64, u64, u64);
u64 F_140F13EA0_sub_140F15ED0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F15FB0(u64, u64, u64, u64);
u64 F_140F140E0_sub_140F15FB0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F16090(u64, u64, u64, u64);
u64 F_140F14400_sub_140F16090(u64, u64, u64, u64);
u64 F_14095F930_sub_140F16170(u64, u64, u64, u64);
u64 F_140F14640_sub_140F16170(u64, u64, u64, u64);
u64 F_14095F930_sub_140F16250(u64, u64, u64, u64);
u64 F_140F14880_sub_140F16250(u64, u64, u64, u64);
u64 F_14095F930_sub_140F16330(u64, u64, u64, u64);
u64 F_140F14AC0_sub_140F16330(u64, u64, u64, u64);
u64 F_14095F930_sub_140F16410(u64, u64, u64, u64);
u64 F_140F14D00_sub_140F16410(u64, u64, u64, u64);
u64 F_14095F930_sub_140F164F0(u64, u64, u64, u64);
u64 F_140F14FA0_sub_140F164F0(u64, u64, u64, u64);
u64 F_140F172C0_sub_140F16870(u64, u64, u64, u64);
u64 F_14058E490_sub_140F16ED0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F17917(u64, u64, u64, u64);
u64 F_140591120_sub_140F17917(u64, u64, u64, u64);
u64 F_140F1794B_sub_140F17917(u64, u64, u64, u64);
extern u8 g_rip_1427ABB80;
u64 F_14058E490_sub_140F1AA30(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1AA30(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1AA30(u64, u64, u64, u64);
u64 F_140590250_sub_140F1AA30(u64, u64, u64, u64);
u64 F_140591120_sub_140F1AA30(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F1AA30(u64, u64, u64, u64);
extern u8 g_rip_1427ABAC0;
extern u8 g_rip_1427ABAD0;
extern u8 g_rip_1427ABAF0;
u64 F_14058E490_sub_140F1ACE3(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1ACE3(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1ACE3(u64, u64, u64, u64);
u64 F_140590250_sub_140F1ACE3(u64, u64, u64, u64);
u64 F_140591120_sub_140F1ACE3(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F1ACE3(u64, u64, u64, u64);
u64 F_140F1AE79_sub_140F1ACE3(u64, u64, u64, u64);
extern u8 g_rip_142C21888;
u64 F_14020AD90_sub_140F1DC80(u64, u64, u64, u64);
u64 F_140F1DA50_sub_140F1DC80(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F20839(u64, u64, u64, u64);
u64 F_14095F930_sub_140F22220(u64, u64, u64, u64);
u64 F_140F20BB0_sub_140F22220(u64, u64, u64, u64);
u64 F_14095F930_sub_140F22300(u64, u64, u64, u64);
u64 F_140F20DF0_sub_140F22300(u64, u64, u64, u64);
u64 F_14095F930_sub_140F223E0(u64, u64, u64, u64);
u64 F_140F21090_sub_140F223E0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F224C0(u64, u64, u64, u64);
u64 F_140F213B0_sub_140F224C0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F225A0(u64, u64, u64, u64);
u64 F_140F216A0_sub_140F225A0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F22680(u64, u64, u64, u64);
u64 F_140F21940_sub_140F22680(u64, u64, u64, u64);
u64 F_14095F930_sub_140F22760(u64, u64, u64, u64);
u64 F_140F21BE0_sub_140F22760(u64, u64, u64, u64);
extern u8 g_rip_1427AC0E0;
extern u8 g_rip_1427AC0F0;
u64 F_14058E490_sub_140F24040(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F24040(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F24040(u64, u64, u64, u64);
u64 F_140590250_sub_140F24040(u64, u64, u64, u64);
u64 F_140591120_sub_140F24040(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140F24040(u64, u64, u64, u64);
u64 F_14095F930_sub_140F28B39(u64, u64, u64, u64);
u64 F_14095F930_sub_140F28D90(u64, u64, u64, u64);
u64 F_140F28750_sub_140F28D90(u64, u64, u64, u64);
extern u8 g_rip_142CBCB48;
extern u8 g_rip_142CBCB68;
extern u8 g_rip_142CBCB70;
u64 F_14058E010_sub_140F2AD90(u64, u64, u64, u64);
extern u8 g_rip_142CBCB40;
u64 F_14058E010_sub_140F2AFD0(u64, u64, u64, u64);
u64 F_140592900_sub_140F2AFD0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F2BEF0(u64, u64, u64, u64);
u64 F_140F2B0A0_sub_140F2BEF0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F2BFD0(u64, u64, u64, u64);
u64 F_140F2B2E0_sub_140F2BFD0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F2C0B0(u64, u64, u64, u64);
u64 F_140F2B520_sub_140F2C0B0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F2C190(u64, u64, u64, u64);
u64 F_140F2B800_sub_140F2C190(u64, u64, u64, u64);
u64 F_14058E490_sub_140F2CEF0(u64, u64, u64, u64);
u64 F_14058F540_sub_140F2CEF0(u64, u64, u64, u64);
u64 F_14058F700_sub_140F2CEF0(u64, u64, u64, u64);
u64 F_140591120_sub_140F2CEF0(u64, u64, u64, u64);
u64 F_140965670_sub_140F2CEF0(u64, u64, u64, u64);
u64 F_140F28E70_sub_140F2CEF0(u64, u64, u64, u64);

u64 sub_140F00450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F00474;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C21860));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F00450(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbp);
    L_140F00474:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F00710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_140F0084B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0084B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F0085B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(rsp + 0x68);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rax = F_140C98EE0_sub_140F0085B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F00E99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(((rax) ^ (0xd9fULL)));
    zf = ((u64)(((rax) ^ (0xd9fULL))) == 0); sf = ((u64)(((rax) ^ (0xd9fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(rax);
    return rax;
}

u64 sub_140F03D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r9 = (u64)((u64)(&g_rip_140F01D70));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_1427AA8A8));
    rdx = (u64)((u64)(&g_rip_1427AA8C0));
    rax = F_140C996F0_sub_140F03D70(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F02800));
    r8 = (u64)((u64)(&g_rip_1427AA8D0));
    rdx = (u64)((u64)(&g_rip_1427AA8C0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F03D70(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F032C0));
    r8 = (u64)((u64)(&g_rip_1427AA8E8));
    rdx = (u64)((u64)(&g_rip_1427AA8C0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CAB0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CAD0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CAF0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CB10_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CB30_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CB50_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CB70_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CB90_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CBB0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CBD0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CBF0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CC10_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CC30_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CC50_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CC70_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CC90_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CCB0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CCD0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CCF0_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CD10_sub_140F03D70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105CD30_sub_140F03D70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140F097A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F097A9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    r15 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140F09FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F09FA0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F09FB1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F09FA0;
    L_140F09FB1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F09FC7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F09180_sub_140F09FA0(rcx, rdx, r8, r9);
    goto L_140F09FDB;
    L_140F09FC7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09FDB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F09FEA;
    L_140F09FDB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F09180_sub_140F09FA0(rcx, rdx, r8, r9);
    L_140F09FEA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F09FA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F0A080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F0A080:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F0A091;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A080;
    L_140F0A091:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F0A0A7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F093C0_sub_140F0A080(rcx, rdx, r8, r9);
    goto L_140F0A0BB;
    L_140F0A0A7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F0A0BB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F0A0CA;
    L_140F0A0BB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F093C0_sub_140F0A080(rcx, rdx, r8, r9);
    L_140F0A0CA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F0A080(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F0A160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F0A160:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F0A171;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A160;
    L_140F0A171:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F0A187;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F09660_sub_140F0A160(rcx, rdx, r8, r9);
    goto L_140F0A19B;
    L_140F0A187:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F0A19B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F0A1AA;
    L_140F0A19B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F09660_sub_140F0A160(rcx, rdx, r8, r9);
    L_140F0A1AA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F0A160(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F0A240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F0A240:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F0A251;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A240;
    L_140F0A251:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F0A267;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F09960_sub_140F0A240(rcx, rdx, r8, r9);
    goto L_140F0A27B;
    L_140F0A267:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F0A27B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F0A28A;
    L_140F0A27B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F09960_sub_140F0A240(rcx, rdx, r8, r9);
    L_140F0A28A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F0A240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F0A2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdi = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058E490_sub_140F0A2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A2DD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A2A0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F0A2E5;
    L_140F0A2DD:;
    rdx = (u64)(*(u16*)(rsi));
    rax = F_14058F810_sub_140F0A2A0(rcx, rdx, r8, r9);
    L_140F0A2E5:;
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CADF00_sub_140F0A2A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x18);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)(rdi + rax);
    rax = F_140CADF00_sub_140F0A2A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x28);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_140CADF00_sub_140F0A2A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x38);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140F0A4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F0A4E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CADFB0_sub_140F0A4E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)((u64)(&g_rip_142797A30));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F0A4E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x48);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CEE0_sub_140F0A4E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)((u64)(&g_rip_142797A10));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F0A4E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F156F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F156F0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15701;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F156F0;
    L_140F15701:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15717;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F12910_sub_140F156F0(rcx, rdx, r8, r9);
    goto L_140F1572B;
    L_140F15717:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1572B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F1573A;
    L_140F1572B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F12910_sub_140F156F0(rcx, rdx, r8, r9);
    L_140F1573A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F156F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F157D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F157D0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F157E1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F157D0;
    L_140F157E1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F157F7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F12B50_sub_140F157D0(rcx, rdx, r8, r9);
    goto L_140F1580B;
    L_140F157F7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1580B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F1581A;
    L_140F1580B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F12B50_sub_140F157D0(rcx, rdx, r8, r9);
    L_140F1581A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F157D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F158B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F158B0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F158C1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F158B0;
    L_140F158C1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F158D7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F12E30_sub_140F158B0(rcx, rdx, r8, r9);
    goto L_140F158EB;
    L_140F158D7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F158EB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F158FA;
    L_140F158EB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F12E30_sub_140F158B0(rcx, rdx, r8, r9);
    L_140F158FA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F158B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15990:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F159A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15990;
    L_140F159A1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F159B7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F130A0_sub_140F15990(rcx, rdx, r8, r9);
    goto L_140F159CB;
    L_140F159B7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F159CB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F159DA;
    L_140F159CB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F130A0_sub_140F15990(rcx, rdx, r8, r9);
    L_140F159DA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15990(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15A70:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15A81;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15A70;
    L_140F15A81:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15A97;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F132E0_sub_140F15A70(rcx, rdx, r8, r9);
    goto L_140F15AAB;
    L_140F15A97:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15AAB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F15ABA;
    L_140F15AAB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F132E0_sub_140F15A70(rcx, rdx, r8, r9);
    L_140F15ABA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15A70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15B50:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15B61;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15B50;
    L_140F15B61:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15B77;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F13520_sub_140F15B50(rcx, rdx, r8, r9);
    goto L_140F15B8B;
    L_140F15B77:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15B8B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F15B9A;
    L_140F15B8B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F13520_sub_140F15B50(rcx, rdx, r8, r9);
    L_140F15B9A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15B50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15C30:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15C41;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15C30;
    L_140F15C41:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15C57;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F13760_sub_140F15C30(rcx, rdx, r8, r9);
    goto L_140F15C6B;
    L_140F15C57:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15C6B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F15C7A;
    L_140F15C6B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F13760_sub_140F15C30(rcx, rdx, r8, r9);
    L_140F15C7A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15C30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15D10:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15D21;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15D10;
    L_140F15D21:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15D37;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F13A20_sub_140F15D10(rcx, rdx, r8, r9);
    goto L_140F15D4B;
    L_140F15D37:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15D4B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F15D5A;
    L_140F15D4B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F13A20_sub_140F15D10(rcx, rdx, r8, r9);
    L_140F15D5A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15D10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15DF0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15E01;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15DF0;
    L_140F15E01:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15E17;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F13C60_sub_140F15DF0(rcx, rdx, r8, r9);
    goto L_140F15E2B;
    L_140F15E17:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15E2B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F15E3A;
    L_140F15E2B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F13C60_sub_140F15DF0(rcx, rdx, r8, r9);
    L_140F15E3A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15DF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15ED0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15EE1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15ED0;
    L_140F15EE1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15EF7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F13EA0_sub_140F15ED0(rcx, rdx, r8, r9);
    goto L_140F15F0B;
    L_140F15EF7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15F0B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F15F1A;
    L_140F15F0B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F13EA0_sub_140F15ED0(rcx, rdx, r8, r9);
    L_140F15F1A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15ED0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F15FB0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15FC1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15FB0;
    L_140F15FC1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15FD7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F140E0_sub_140F15FB0(rcx, rdx, r8, r9);
    goto L_140F15FEB;
    L_140F15FD7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15FEB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F15FFA;
    L_140F15FEB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F140E0_sub_140F15FB0(rcx, rdx, r8, r9);
    L_140F15FFA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F15FB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F16090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F16090:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F160A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16090;
    L_140F160A1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F160B7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F14400_sub_140F16090(rcx, rdx, r8, r9);
    goto L_140F160CB;
    L_140F160B7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F160CB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F160DA;
    L_140F160CB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F14400_sub_140F16090(rcx, rdx, r8, r9);
    L_140F160DA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F16090(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F16170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F16170:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F16181;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16170;
    L_140F16181:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16197;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F14640_sub_140F16170(rcx, rdx, r8, r9);
    goto L_140F161AB;
    L_140F16197:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F161AB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F161BA;
    L_140F161AB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F14640_sub_140F16170(rcx, rdx, r8, r9);
    L_140F161BA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F16170(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F16250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F16250:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F16261;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16250;
    L_140F16261:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16277;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F14880_sub_140F16250(rcx, rdx, r8, r9);
    goto L_140F1628B;
    L_140F16277:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1628B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F1629A;
    L_140F1628B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F14880_sub_140F16250(rcx, rdx, r8, r9);
    L_140F1629A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F16250(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F16330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F16330:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F16341;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16330;
    L_140F16341:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16357;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F14AC0_sub_140F16330(rcx, rdx, r8, r9);
    goto L_140F1636B;
    L_140F16357:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1636B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F1637A;
    L_140F1636B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F14AC0_sub_140F16330(rcx, rdx, r8, r9);
    L_140F1637A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F16330(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F16410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F16410:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F16421;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16410;
    L_140F16421:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16437;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F14D00_sub_140F16410(rcx, rdx, r8, r9);
    goto L_140F1644B;
    L_140F16437:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1644B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F1645A;
    L_140F1644B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F14D00_sub_140F16410(rcx, rdx, r8, r9);
    L_140F1645A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F16410(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F164F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F164F0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F16501;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F164F0;
    L_140F16501:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16517;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F14FA0_sub_140F164F0(rcx, rdx, r8, r9);
    goto L_140F1652B;
    L_140F16517:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1652B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F1653A;
    L_140F1652B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F14FA0_sub_140F164F0(rcx, rdx, r8, r9);
    L_140F1653A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F164F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F16870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140F172C0_sub_140F16870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 1) = (u16)(((*(u16*)(rdx + 1)) | ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 1)) | ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 1)) | ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140F16ED0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F17917(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_14058E490_sub_140F17917(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F17939;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F17917(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r15));
    return F_140F1794B_sub_140F17917(rcx, rdx, r8, r9);
    L_140F17939:;
    rax = (u64)(u32)(*(u16*)(rdi));
    return rax;
}

u64 sub_140F1AA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1AA30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AA63;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1AA30(rcx, rdx, r8, r9);
    goto L_140F1AAA4;
    L_140F1AA63:;
    r8 = (u64)((u64)(&g_rip_1427ABB80));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058ECE0_sub_140F1AA30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1AA30(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140F1AA30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1AA30(rcx, rdx, r8, r9);
    L_140F1AAA4:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1AA30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140F1ACE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058EE00_sub_140F1ACE3(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(r14 + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140CD22F0_sub_140F1ACE3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1ACE3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1ACE3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AD39;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1ACE3(rcx, rdx, r8, r9);
    goto L_140F1AD7E;
    L_140F1AD39:;
    r8 = (u64)((u64)(&g_rip_1427ABAD0));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1ACE3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1ACE3(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(r14 + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140CD22F0_sub_140F1ACE3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1ACE3(rcx, rdx, r8, r9);
    L_140F1AD7E:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1ACE3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1ADA0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1ACE3(rcx, rdx, r8, r9);
    goto L_140F1ADE5;
    L_140F1ADA0:;
    r8 = (u64)((u64)(&g_rip_1427ABAC0));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1ACE3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1ACE3(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(r14 + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140CD22F0_sub_140F1ACE3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1ACE3(rcx, rdx, r8, r9);
    L_140F1ADE5:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1ACE3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AE07;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1ACE3(rcx, rdx, r8, r9);
    return F_140F1AE79_sub_140F1ACE3(rcx, rdx, r8, r9);
    L_140F1AE07:;
    r8 = (u64)((u64)(&g_rip_1427ABAF0));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1ACE3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1ACE3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140F1C060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x47);
    return rax;
}

u64 sub_140F1DC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rcx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140F1DA50_sub_140F1DC80(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    r15 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F1DCC6;
    L_140F1DCB0:;
    rcx = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rcx);
    r8 = (u64)(r8 + 8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F1DCB0;
    rdx = (u64)(*(u16*)(rsi));
    L_140F1DCC6:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rcx + rax*8);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F1DCF3;
    L_140F1DCE0:;
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(rdx + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F1DCE0;
    L_140F1DCF3:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140F1DD16;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C21888));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F1DC80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_140F1DD16:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_140F1DD8B;
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = F_140F1DA50_sub_140F1DC80(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    r10 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F1DD64;
    L_140F1DD51:;
    rcx = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rcx);
    r8 = (u64)(r8 + 8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F1DD51;
    L_140F1DD64:;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r10);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140F1DD8B:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F20839(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F20839(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F22220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F22220:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F22231;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F22220;
    L_140F22231:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F22247;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F20BB0_sub_140F22220(rcx, rdx, r8, r9);
    goto L_140F2225B;
    L_140F22247:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2225B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2226A;
    L_140F2225B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F20BB0_sub_140F22220(rcx, rdx, r8, r9);
    L_140F2226A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F22220(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F22300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F22300:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F22311;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F22300;
    L_140F22311:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F22327;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F20DF0_sub_140F22300(rcx, rdx, r8, r9);
    goto L_140F2233B;
    L_140F22327:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2233B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2234A;
    L_140F2233B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F20DF0_sub_140F22300(rcx, rdx, r8, r9);
    L_140F2234A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F22300(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F223E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F223E0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F223F1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F223E0;
    L_140F223F1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F22407;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F21090_sub_140F223E0(rcx, rdx, r8, r9);
    goto L_140F2241B;
    L_140F22407:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2241B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2242A;
    L_140F2241B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F21090_sub_140F223E0(rcx, rdx, r8, r9);
    L_140F2242A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F223E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F224C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F224C0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F224D1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F224C0;
    L_140F224D1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F224E7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F213B0_sub_140F224C0(rcx, rdx, r8, r9);
    goto L_140F224FB;
    L_140F224E7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F224FB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2250A;
    L_140F224FB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F213B0_sub_140F224C0(rcx, rdx, r8, r9);
    L_140F2250A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F224C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F225A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F225A0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F225B1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F225A0;
    L_140F225B1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F225C7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F216A0_sub_140F225A0(rcx, rdx, r8, r9);
    goto L_140F225DB;
    L_140F225C7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F225DB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F225EA;
    L_140F225DB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F216A0_sub_140F225A0(rcx, rdx, r8, r9);
    L_140F225EA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F225A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F22680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F22680:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F22691;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F22680;
    L_140F22691:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F226A7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F21940_sub_140F22680(rcx, rdx, r8, r9);
    goto L_140F226BB;
    L_140F226A7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F226BB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F226CA;
    L_140F226BB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F21940_sub_140F22680(rcx, rdx, r8, r9);
    L_140F226CA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F22680(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F22760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F22760:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F22771;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F22760;
    L_140F22771:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F22787;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F21BE0_sub_140F22760(rcx, rdx, r8, r9);
    goto L_140F2279B;
    L_140F22787:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2279B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F227AA;
    L_140F2279B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F21BE0_sub_140F22760(rcx, rdx, r8, r9);
    L_140F227AA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F22760(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F24040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F24040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F24064;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F24040(rcx, rdx, r8, r9);
    goto L_140F240AA;
    L_140F24064:;
    r8 = (u64)((u64)(&g_rip_1427AC0E0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F24040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F24040(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 0x54);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140F24040(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F24040(rcx, rdx, r8, r9);
    L_140F240AA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F24040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F240D7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F24040(rcx, rdx, r8, r9);
    L_140F240D7:;
    r8 = (u64)((u64)(&g_rip_1427AC0F0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F24040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F24040(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140F24040(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140F24040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F24130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_140F28B39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140F28B39(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F28D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F28D90:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F28DA1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F28D90;
    L_140F28DA1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28DB7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F28750_sub_140F28D90(rcx, rdx, r8, r9);
    goto L_140F28DCB;
    L_140F28DB7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28DCB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F28DDA;
    L_140F28DCB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F28750_sub_140F28D90(rcx, rdx, r8, r9);
    L_140F28DDA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F28D90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F2AD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2ADB6;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2ADB6;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F2ADB6;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2AD90(rcx, rdx, r8, r9);
    L_140F2ADB6:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140F2AFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140F2AFD0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2B002;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B002;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F2B002;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2AFD0(rcx, rdx, r8, r9);
    L_140F2B002:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F2BEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F2BEF0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2BF01;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2BEF0;
    L_140F2BF01:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2BF17;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F2B0A0_sub_140F2BEF0(rcx, rdx, r8, r9);
    goto L_140F2BF2B;
    L_140F2BF17:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2BF2B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2BF3A;
    L_140F2BF2B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F2B0A0_sub_140F2BEF0(rcx, rdx, r8, r9);
    L_140F2BF3A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F2BEF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F2BFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F2BFD0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2BFE1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2BFD0;
    L_140F2BFE1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2BFF7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F2B2E0_sub_140F2BFD0(rcx, rdx, r8, r9);
    goto L_140F2C00B;
    L_140F2BFF7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2C00B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2C01A;
    L_140F2C00B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F2B2E0_sub_140F2BFD0(rcx, rdx, r8, r9);
    L_140F2C01A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F2BFD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F2C0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F2C0B0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2C0C1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2C0B0;
    L_140F2C0C1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2C0D7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F2B520_sub_140F2C0B0(rcx, rdx, r8, r9);
    goto L_140F2C0EB;
    L_140F2C0D7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2C0EB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2C0FA;
    L_140F2C0EB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F2B520_sub_140F2C0B0(rcx, rdx, r8, r9);
    L_140F2C0FA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F2C0B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F2C190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F2C190:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2C1A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2C190;
    L_140F2C1A1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2C1B7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F2B800_sub_140F2C190(rcx, rdx, r8, r9);
    goto L_140F2C1CB;
    L_140F2C1B7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2C1CB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2C1DA;
    L_140F2C1CB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F2B800_sub_140F2C190(rcx, rdx, r8, r9);
    L_140F2C1DA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F2C190(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F2CEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r14));
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F2CEF0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2CF39;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F2CEF0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r15));
    goto L_140F2CF44;
    L_140F2CF39:;
    rdx = (u64)(rsi);
    rax = F_140965670_sub_140F2CEF0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r14));
    L_140F2CF44:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F2CEF0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2CF68;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F2CEF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r15 + rdi);
    goto L_140F2CF75;
    L_140F2CF68:;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x10));
    rax = F_14058F540_sub_140F2CEF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r14 + rdi);
    L_140F2CF75:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r14));
    rdi = (u64)(rcx);
    rax = F_14058E490_sub_140F2CEF0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2CFD9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_140F2CEF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(r15));
    goto L_140F2CFF1;
    L_140F2CFD9:;
    rbx = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(u32)((u8)(rbx));
    rax = F_140F28E70_sub_140F2CEF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_14058F700_sub_140F2CEF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(r14));
    L_140F2CFF1:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F2CEF0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2D015;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F2CEF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r15 + rbx);
    goto L_140F2D022;
    L_140F2D015:;
    rdx = (u64)(rsi + 8);
    rax = F_140965670_sub_140F2CEF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r14 + rbx);
    L_140F2D022:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F31B61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 F_14020AD90_sub_140F166B0(u64, u64, u64, u64);
u64 F_140F16FB0_sub_140F166B0(u64, u64, u64, u64);
extern u8 g_rip_142C218B8;
u64 F_14020AD90_sub_140F16790(u64, u64, u64, u64);
u64 F_140F172C0_sub_140F16790(u64, u64, u64, u64);
u64 F_140F17670_sub_140F16790(u64, u64, u64, u64);
u64 F_140F1DDB0_sub_140F16790(u64, u64, u64, u64);
u64 F_140F1DA50_sub_140F17590(u64, u64, u64, u64);
extern u8 g_rip_142777EE0;
extern u8 g_rip_1427A52D8;
extern u8 g_rip_142BE45A0;
u64 F_1401FE710_sub_140F1A200(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F1A200(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1A200(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1A200(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1A200(u64, u64, u64, u64);
u64 F_140590250_sub_140F1A200(u64, u64, u64, u64);
u64 F_140590520_sub_140F1A200(u64, u64, u64, u64);
u64 F_140590B90_sub_140F1A200(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A200(u64, u64, u64, u64);
u64 F_140CA2340_sub_140F1A200(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140F1A200(u64, u64, u64, u64);
extern u8 g_rip_1427ABA80;
u64 F_14058ECE0_sub_140F1A5C1(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1A5C1(u64, u64, u64, u64);
u64 F_140590250_sub_140F1A5C1(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A5C1(u64, u64, u64, u64);
u64 F_140F16550_sub_140F1A5C1(u64, u64, u64, u64);
extern u8 g_rip_140F249A0;
extern u8 g_rip_140F24F20;
extern u8 g_rip_140F25490;
extern u8 g_rip_140F25F80;
extern u8 g_rip_140F26A30;
extern u8 g_rip_140F26FE0;
extern u8 g_rip_140F27590;
extern u8 g_rip_14271EBA8;
extern u8 g_rip_14277AFDC;
extern u8 g_rip_1427909F0;
extern u8 g_rip_142790A18;
extern u8 g_rip_142790A28;
extern u8 g_rip_142798930;
extern u8 g_rip_14279A364;
extern u8 g_rip_14279A388;
extern u8 g_rip_1427AC258;
extern u8 g_rip_1427AC260;
extern u8 g_rip_1427AC26C;
extern u8 g_rip_1427AC274;
extern u8 g_rip_1427AC27C;
extern u8 g_rip_1427AC288;
extern u8 g_rip_1427AC290;
extern u8 g_rip_1427AC2A0;
extern u8 g_rip_1427AC2B0;
extern u8 g_rip_1427AC2C0;
extern u8 g_rip_1427AC2E0;
extern u8 g_rip_1427AC2F0;
extern u8 g_rip_1427AC308;
extern u8 g_rip_1427AC318;
extern u8 g_rip_1427AC330;
u64 F_140C99580_sub_140F27B40(u64, u64, u64, u64);
u64 F_140C996F0_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E120_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E140_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E160_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E180_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E1A0_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E1C0_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E1E0_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E200_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E220_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E240_sub_140F27B40(u64, u64, u64, u64);
u64 F_14105E260_sub_140F27B40(u64, u64, u64, u64);
extern u8 g_rip_1427AD1E0;
extern u8 g_rip_1427AD1F8;
extern u8 g_rip_1427AD208;
extern u8 g_rip_1427AD218;
extern u8 g_rip_1427AD228;
extern u8 g_rip_1427AD238;
extern u8 g_rip_1427AD250;
extern u8 g_rip_1427AD260;
extern u8 g_rip_1427AD278;
extern u8 g_rip_1427AD288;
extern u8 g_rip_1427AD2A0;
extern u8 g_rip_1427AD2B8;
extern u8 g_rip_1427AD2D0;
u64 F_14058F540_sub_140F3E9D0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F3E9D0(u64, u64, u64, u64);
u64 F_140C9CEE0_sub_140F3E9D0(u64, u64, u64, u64);
u64 F_140E5C460_sub_140F3E9D0(u64, u64, u64, u64);
u64 F_140F3D760_sub_140F3E9D0(u64, u64, u64, u64);

u64 sub_140F166B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((1ULL) & 7)) & 7))));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F166B0(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r11 = (u64)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140F16FB0_sub_140F166B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = F_140F17670_sub_140F16790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x18));
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F167CB;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F167B8;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x38);
    rax = F_140F1DDB0_sub_140F16790(rcx, rdx, r8, r9);
    goto L_140F1680A;
    L_140F167B8:;
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_140F17670_sub_140F16790(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    goto L_140F1680A;
    L_140F167CB:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16830;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x38);
    rax = F_140F17670_sub_140F16790(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x50) = (u8)(1ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F16806;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F16806;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C218B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F16790(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r14);
    L_140F16806:;
    *(u8*)(rbx + 0x18) = (u8)((u8)(r14));
    L_140F1680A:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F16830;
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F16830;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142C218B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F16790(rcx, rdx, r8, r9);
    L_140F16830:;
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1685E;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142C218B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F16790(rcx, rdx, r8, r9);
    L_140F1685E:;
    r9 = (u64)(rbx);
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r11 = (u64)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140F172C0_sub_140F16790(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F17590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rcx);
    *(u16*)(rsi + 8) = (u16)(rcx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F175F6;
    *(u16*)(rsi) = (u16)(rbx);
    r8 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F175F6:;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rdx + 8));
    rbp = (u64)(((rbp) << (3ULL)));
    zf = ((u64)(((rbp) << (3ULL))) == 0); sf = ((u64)(((rbp) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140F1DA50_sub_140F17590(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rsi) = (u16)(rax);
    r8 = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F17653;
    L_140F17640:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rax + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F17640;
    L_140F17653:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F1A200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A280;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = F_1401FE710_sub_140F1A200(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A271;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F1A200(rcx, rdx, r8, r9);
    L_140F1A271:;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F1A200(rcx, rdx, r8, r9);
    goto L_140F1A2B0;
    L_140F1A280:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A200(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A2A2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A200(rcx, rdx, r8, r9);
    goto L_140F1A2B0;
    L_140F1A2A2:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140590520_sub_140F1A200(rcx, rdx, r8, r9);
    *(u16*)(rbp + 8) = (u16)(rax);
    L_140F1A2B0:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A200(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A200(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A2E7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A200(rcx, rdx, r8, r9);
    goto L_140F1A333;
    L_140F1A2E7:;
    r8 = (u64)((u64)(&g_rip_142777EE0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A200(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(rbp + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140E05ED0_sub_140F1A200(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A200(rcx, rdx, r8, r9);
    L_140F1A333:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A200(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A363;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F1A200(rcx, rdx, r8, r9);
    L_140F1A363:;
    r8 = (u64)((u64)(&g_rip_1427A52D8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A200(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A200(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(rbp + 0x14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140F1A200(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140F1A200(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1A5C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x17cce5fULL) + (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F1A5C1(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427ABA80));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1A5C1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A5C1(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(r14 + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140F16550_sub_140F1A5C1(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140F1A5C1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F27B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_1427AC258));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14277AFDC));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14279A364));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14279A388));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142798930));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AC26C));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AC274));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AC27C));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14271EBA8));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AC288));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AC290));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AC290));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AC290));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F27B40(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F249A0));
    r8 = (u64)((u64)(&g_rip_1427AC2A0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F27B40(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F24F20));
    r8 = (u64)((u64)(&g_rip_1427AC2C0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F27B40(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F25490));
    r8 = (u64)((u64)(&g_rip_1427AC2E0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F27B40(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F25F80));
    r8 = (u64)((u64)(&g_rip_1427AC2F0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F27B40(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F26A30));
    r8 = (u64)((u64)(&g_rip_1427AC308));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F27B40(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F26FE0));
    r8 = (u64)((u64)(&g_rip_1427AC318));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F27B40(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F27590));
    r8 = (u64)((u64)(&g_rip_1427AC330));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E120_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E140_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E160_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E180_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E1A0_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E1C0_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E1E0_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E200_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E220_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E240_sub_140F27B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105E260_sub_140F27B40(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140F3E9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140F3E9DB;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x38));
    rax = F_14058F540_sub_140F3E9D0(rcx, rdx, r8, r9);
    L_140F3E9DB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD1E0));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x3c);
    rcx = (u64)(rbp + 0x10);
    rax = F_140F3D760_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD1F8));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x44);
    rcx = (u64)(rbp + 0x10);
    rax = F_140C9CEE0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD208));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x4c);
    rcx = (u64)(rbp + 0x10);
    rax = F_140C9CEE0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD218));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x54);
    rcx = (u64)(rbp + 0x10);
    rax = F_140F3D760_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD228));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x5c);
    rcx = (u64)(rbp + 0x10);
    rax = F_140C9CEE0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD238));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x64);
    rcx = (u64)(rbp + 0x10);
    rax = F_140E5C460_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD250));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x6c);
    rcx = (u64)(rbp + 0x10);
    rax = F_140E5C460_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD260));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x74);
    rcx = (u64)(rbp + 0x10);
    rax = F_140E5C460_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD278));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x7c);
    rcx = (u64)(rbp + 0x10);
    rax = F_140E5C460_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD288));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x84);
    rcx = (u64)(rbp + 0x10);
    rax = F_140E5C460_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD2A0));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x8c);
    rcx = (u64)(rbp + 0x10);
    rax = F_140C9CEE0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD2B8));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x94);
    rcx = (u64)(rbp + 0x10);
    rax = F_140E5C460_sub_140F3E9D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD2D0));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F3E9D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142797A00;
u64 F_14058E490_sub_140F0A750(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F0A750(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F0A750(u64, u64, u64, u64);
u64 F_140590250_sub_140F0A750(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F0A750(u64, u64, u64, u64);
u64 F_140591120_sub_140F0A750(u64, u64, u64, u64);
u64 F_140CAD880_sub_140F0A750(u64, u64, u64, u64);
u64 F_140F0A91E_sub_140F0A750(u64, u64, u64, u64);
u64 F_14058E490_sub_140F0A940(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F0A940(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F0A940(u64, u64, u64, u64);
u64 F_140590250_sub_140F0A940(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F0A940(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F0A940(u64, u64, u64, u64);
u64 F_140591120_sub_140F0A940(u64, u64, u64, u64);
u64 F_140CADC20_sub_140F0A940(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F0A940(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F0A940(u64, u64, u64, u64);
extern u8 g_rip_1426C74F0;
extern u8 g_rip_1427AB770;
extern u8 g_rip_1427AB820;
extern u8 g_rip_1427AB838;
extern u8 g_rip_1427AB850;
extern u8 g_rip_1427AB868;
extern u8 g_rip_1427AB880;
extern u8 g_rip_1427AB898;
extern u8 g_rip_1427AB8B8;
extern u8 g_rip_1427AB8D0;
extern u8 g_rip_1427AB920;
extern u8 g_rip_1427AB928;
extern u8 g_rip_1427AB930;
extern u8 g_rip_1427AB938;
extern u8 g_rip_1427AB940;
extern u8 g_rip_1427AB948;
extern u8 g_rip_1427AB950;
extern u8 g_rip_1427AB958;
u64 F_14058E490_sub_140F11A00(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F11A00(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F11A00(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F11A00(u64, u64, u64, u64);
u64 F_140590250_sub_140F11A00(u64, u64, u64, u64);
u64 F_140591120_sub_140F11A00(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F11A00(u64, u64, u64, u64);
extern u8 g_rip_1427ABBC8;
extern u8 g_rip_1427ABBD8;
extern u8 g_rip_1427ABBE8;
extern u8 g_rip_1427ABBF8;
u64 F_14058E490_sub_140F1B57F(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1B57F(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1B57F(u64, u64, u64, u64);
u64 F_140590250_sub_140F1B57F(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F1B57F(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1B57F(u64, u64, u64, u64);
u64 F_140591120_sub_140F1B57F(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F1B57F(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F1B57F(u64, u64, u64, u64);
u64 F_140F1B86E_sub_140F1B57F(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F1DF30(u64, u64, u64, u64);
u64 F_140F1DAC0_sub_140F1DF30(u64, u64, u64, u64);
extern u8 g_rip_142790A60;
extern u8 g_rip_1427AC358;
extern u8 g_rip_1427AC360;
u64 F_14058E490_sub_140F24530(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F24530(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F24530(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F24530(u64, u64, u64, u64);
u64 F_140590250_sub_140F24530(u64, u64, u64, u64);
u64 F_140591120_sub_140F24530(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F24530(u64, u64, u64, u64);
extern u8 g_rip_140F21E20;
extern u8 g_rip_140F21F00;
extern u8 g_rip_140F21FE0;
extern u8 g_rip_140F220C0;
extern u8 g_rip_140F221A0;
extern u8 g_rip_140F22280;
extern u8 g_rip_140F22360;
extern u8 g_rip_140F22440;
extern u8 g_rip_140F22520;
extern u8 g_rip_140F22600;
extern u8 g_rip_140F226E0;
extern u8 g_rip_1427AC368;
extern u8 g_rip_1427AC370;
extern u8 g_rip_1427AC378;
u64 F_14058E490_sub_140F246A0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F246A0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F246A0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F246A0(u64, u64, u64, u64);
u64 F_140590250_sub_140F246A0(u64, u64, u64, u64);
u64 F_140591120_sub_140F246A0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F246A0(u64, u64, u64, u64);
u64 F_140C99200_sub_140F246A0(u64, u64, u64, u64);
u64 F_140C99400_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E120_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E140_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E160_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E180_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E1A0_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E1C0_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E1E0_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E200_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E220_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E240_sub_140F246A0(u64, u64, u64, u64);
u64 F_14105E260_sub_140F246A0(u64, u64, u64, u64);
extern u8 g_rip_1427AC988;
extern u8 g_rip_1427AC990;
extern u8 g_rip_1427AC9A8;
u64 F_14058E490_sub_140F34100(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F34100(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F34100(u64, u64, u64, u64);
u64 F_140590250_sub_140F34100(u64, u64, u64, u64);
u64 F_140590440_sub_140F34100(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F34100(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F34100(u64, u64, u64, u64);
u64 F_140591120_sub_140F34100(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F34100(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F34100(u64, u64, u64, u64);

u64 sub_140F0A750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x3474b701LL));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A767;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A750(rcx, rdx, r8, r9);
    goto L_140F0A775;
    L_140F0A767:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F0A750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140F0A775:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F0A750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F0A750(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A7A4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A750(rcx, rdx, r8, r9);
    goto L_140F0A7F3;
    L_140F0A7A4:;
    r8 = (u64)((u64)(&g_rip_142797A00));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F0A750(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F0A750(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x90);
    rax = (u64)(r14 + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_140CAD880_sub_140F0A750(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F0A750(rcx, rdx, r8, r9);
    L_140F0A7F3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F0A750(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A818;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A750(rcx, rdx, r8, r9);
    return F_140F0A91E_sub_140F0A750(rcx, rdx, r8, r9);
    L_140F0A818:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    return rax;
}

u64 sub_140F0A940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_142797A30));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F0A940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F0A940(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x90);
    rax = (u64)(r14 + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0xa8);
    rax = F_140CADC20_sub_140F0A940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F0A940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F0A940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A9BA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F0A940(rcx, rdx, r8, r9);
    L_140F0A9BA:;
    r8 = (u64)((u64)(&g_rip_142797A10));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F0A940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F0A940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F0A940(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140F0AA40;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140CAF170_sub_140F0A940(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0AA03;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0xa8);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F0A940(rcx, rdx, r8, r9);
    goto L_140F0AA40;
    L_140F0AA03:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F0A940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0AA25;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A940(rcx, rdx, r8, r9);
    goto L_140F0AA40;
    L_140F0AA25:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F0A940(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x48) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x4c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F0AA40;
    *(u8*)(r14 + 0x4c) = (u8)(1ULL);
    L_140F0AA40:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140F0A940(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F11A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11A1A;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB920));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11A1A:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB820));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11A93;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11AA0;
    L_140F11A93:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB928));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11AA0:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB838));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11B19;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11B26;
    L_140F11B19:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB930));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11B26:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB850));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11B9F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11BAC;
    L_140F11B9F:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB938));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11BAC:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB868));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11C25;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11C32;
    L_140F11C25:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB940));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11C32:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB880));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11CAB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11CB8;
    L_140F11CAB:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB948));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11CB8:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB898));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11D31;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11D3E;
    L_140F11D31:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB950));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11D3E:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB8B8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11DB7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11A00(rcx, rdx, r8, r9);
    goto L_140F11DC4;
    L_140F11DB7:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB958));
    rax = F_14058F7F0_sub_140F11A00(rcx, rdx, r8, r9);
    L_140F11DC4:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB8D0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11A00(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F1B57F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x17cbea4ULL) + (cf ? 1 : 0)));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B599;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1B57F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    L_140F1B599:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B57F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B5CB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B658;
    L_140F1B5CB:;
    r8 = (u64)((u64)(&g_rip_1427ABBC8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B57F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1B5FF;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B64B;
    L_140F1B5FF:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1B57F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B61B;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B64B;
    L_140F1B61B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B63D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B64B;
    L_140F1B63D:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1B57F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x2c) = (u16)((u32)(rax));
    L_140F1B64B:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B57F(rcx, rdx, r8, r9);
    L_140F1B658:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B67D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B70A;
    L_140F1B67D:;
    r8 = (u64)((u64)(&g_rip_1427ABBD8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B57F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1B6B1;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B6FD;
    L_140F1B6B1:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1B57F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B6CD;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B6FD;
    L_140F1B6CD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B6EF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B6FD;
    L_140F1B6EF:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1B57F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    L_140F1B6FD:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B57F(rcx, rdx, r8, r9);
    L_140F1B70A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B72F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B7BC;
    L_140F1B72F:;
    r8 = (u64)((u64)(&g_rip_1427ABBE8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B57F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1B763;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B7AF;
    L_140F1B763:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1B57F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B77F;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B7AF;
    L_140F1B77F:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B7A1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    goto L_140F1B7AF;
    L_140F1B7A1:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1B57F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x34) = (u16)((u32)(rax));
    L_140F1B7AF:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B57F(rcx, rdx, r8, r9);
    L_140F1B7BC:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B57F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B7E1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B57F(rcx, rdx, r8, r9);
    return F_140F1B86E_sub_140F1B57F(rcx, rdx, r8, r9);
    L_140F1B7E1:;
    r8 = (u64)((u64)(&g_rip_1427ABBF8));
    rdx = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_140F1DF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(rax);
    r8 = (u64)(*(u16*)(rsi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r8 + rdx*8);
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F1DF75;
    L_140F1DF50:;
    xmm[0] = (u64)(*(u16*)(r8));
    r9 = (u64)(r9 + 0x18);
    *(u16*)(r9 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    r8 = (u64)(((r8) + (0x18ULL)));
    zf = ((u64)(((r8) + (0x18ULL))) == 0); sf = ((u64)(((r8) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F1DF50;
    r8 = (u64)(*(u16*)(rsi));
    L_140F1DF75:;
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F1DFB0;
    L_140F1DF90:;
    xmm[0] = (u64)(*(u16*)(rdx));
    r8 = (u64)(r8 + 0x18);
    *(u16*)(r8 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F1DF90;
    L_140F1DFB0:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140F1DFD3;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C218B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F1DF30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_140F1DFD3:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_140F1E05B;
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = F_140F1DAC0_sub_140F1DF30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    r10 = (u64)(rax);
    r8 = (u64)(*(u16*)(rbx));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r8 + rdx*8);
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F1E034;
    L_140F1E012:;
    xmm[0] = (u64)(*(u16*)(r8));
    r9 = (u64)(r9 + 0x18);
    *(u16*)(r9 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    r8 = (u64)(((r8) + (0x18ULL)));
    zf = ((u64)(((r8) + (0x18ULL))) == 0); sf = ((u64)(((r8) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F1E012;
    L_140F1E034:;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r10);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140F1E05B:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F24530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(r9)); *(u16*)(r9) = (u16)(_xt); }
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F24530(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F24530(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F245A1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F24530(rcx, rdx, r8, r9);
    goto L_140F245AE;
    L_140F245A1:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AC358));
    rax = F_14058F7F0_sub_140F24530(rcx, rdx, r8, r9);
    L_140F245AE:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC26C));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F24530(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F24530(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F24627;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F24530(rcx, rdx, r8, r9);
    goto L_140F24634;
    L_140F24627:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AC360));
    rax = F_14058F7F0_sub_140F24530(rcx, rdx, r8, r9);
    L_140F24634:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC274));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F24530(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F24530(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F24530(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F24530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F246A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F246A0(rcx, rdx, r8, r9);
    goto L_140F246BA;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AC368));
    rax = F_14058F7F0_sub_140F246A0(rcx, rdx, r8, r9);
    L_140F246BA:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC27C));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F246A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F246A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F24733;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F246A0(rcx, rdx, r8, r9);
    goto L_140F24740;
    L_140F24733:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AC370));
    rax = F_14058F7F0_sub_140F246A0(rcx, rdx, r8, r9);
    L_140F24740:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14271EBA8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F246A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F246A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F247B9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F246A0(rcx, rdx, r8, r9);
    goto L_140F247C6;
    L_140F247B9:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AC378));
    rax = F_14058F7F0_sub_140F246A0(rcx, rdx, r8, r9);
    L_140F247C6:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC288));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0xaULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AC290));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AC290));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x66ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AC290));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F249A0));
    r8 = (u64)((u64)(&g_rip_1427AC2A0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F24F20));
    r8 = (u64)((u64)(&g_rip_1427AC2C0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F25490));
    r8 = (u64)((u64)(&g_rip_1427AC2E0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F25F80));
    r8 = (u64)((u64)(&g_rip_1427AC2F0));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F26A30));
    r8 = (u64)((u64)(&g_rip_1427AC308));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F26FE0));
    r8 = (u64)((u64)(&g_rip_1427AC318));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F246A0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F27590));
    r8 = (u64)((u64)(&g_rip_1427AC330));
    rdx = (u64)((u64)(&g_rip_1427AC2B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F21E20));
    rax = F_14105E120_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F21F00));
    rax = F_14105E140_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F21FE0));
    rax = F_14105E160_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F220C0));
    rax = F_14105E180_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F221A0));
    rax = F_14105E1A0_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F22280));
    rax = F_14105E1C0_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F22360));
    rax = F_14105E1E0_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F22440));
    rax = F_14105E200_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F22520));
    rax = F_14105E220_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F22600));
    rax = F_14105E240_sub_140F246A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F226E0));
    rax = F_14105E260_sub_140F246A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F34100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F34117;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140F34100(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(r14 + 0x18) = (u8)((u8)(rax));
    L_140F34117:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F34100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F34146;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F341B5;
    L_140F34146:;
    r8 = (u64)((u64)(&g_rip_1427AC988));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F34100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F34179;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F341A8;
    L_140F34179:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F34198;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F341A8;
    L_140F34198:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140F34100(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(r14 + 0x19) = (u8)((u8)(rax));
    L_140F341A8:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F34100(rcx, rdx, r8, r9);
    L_140F341B5:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F341D7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F34246;
    L_140F341D7:;
    r8 = (u64)((u64)(&g_rip_1427AC990));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F34100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3420A;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F34239;
    L_140F3420A:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F34229;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F34239;
    L_140F34229:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140F34100(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(r14 + 0x1a) = (u8)((u8)(rax));
    L_140F34239:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F34100(rcx, rdx, r8, r9);
    L_140F34246:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3426B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F342FA;
    L_140F3426B:;
    r8 = (u64)((u64)(&g_rip_1427AC9A8));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F34100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F34100(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140F342ED;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140CAF170_sub_140F34100(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F342B0;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F342ED;
    L_140F342B0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F342D2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F34100(rcx, rdx, r8, r9);
    goto L_140F342ED;
    L_140F342D2:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F34100(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x1c) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F342ED;
    *(u8*)(r14 + 0x20) = (u8)(1ULL);
    L_140F342ED:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F34100(rcx, rdx, r8, r9);
    L_140F342FA:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14058E490_sub_140F04270(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F04270(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F04270(u64, u64, u64, u64);
u64 F_140591120_sub_140F04270(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F04270(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F04270(u64, u64, u64, u64);
u64 F_140F0444D_sub_140F04270(u64, u64, u64, u64);
extern u8 g_rip_142797A20;
extern u8 g_rip_1427A9664;
extern u8 g_rip_1427AA920;
extern u8 g_rip_1427AA938;
extern u8 g_rip_1427AA950;
u64 F_14058E490_sub_140F04610(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F04610(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F04610(u64, u64, u64, u64);
u64 F_140590250_sub_140F04610(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F04610(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F04610(u64, u64, u64, u64);
u64 F_140591120_sub_140F04610(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F04610(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F04610(u64, u64, u64, u64);
u64 F_140F0497F_sub_140F04610(u64, u64, u64, u64);
u64 F_140F0498C_sub_140F04610(u64, u64, u64, u64);
u64 F_14058E010_sub_140F09580(u64, u64, u64, u64);
u64 F_14058E490_sub_140F097C0(u64, u64, u64, u64);
u64 F_14058F810_sub_140F097C0(u64, u64, u64, u64);
u64 F_140591120_sub_140F097C0(u64, u64, u64, u64);
u64 F_140CADF00_sub_140F097C0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F09A60(u64, u64, u64, u64);
u64 F_140592900_sub_140F09A60(u64, u64, u64, u64);
u64 F_14058E490_sub_140F0A540(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F0A540(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F0A540(u64, u64, u64, u64);
u64 F_140591120_sub_140F0A540(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F0A540(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F0A540(u64, u64, u64, u64);
u64 F_140F0A5CA_sub_140F0A540(u64, u64, u64, u64);
extern u8 g_rip_140F09BA0;
extern u8 g_rip_140F09C80;
extern u8 g_rip_140F09D60;
extern u8 g_rip_140F09E40;
extern u8 g_rip_140F09F20;
extern u8 g_rip_140F0A000;
u64 F_14105D620_sub_140F0AA60(u64, u64, u64, u64);
u64 F_14105D640_sub_140F0AA60(u64, u64, u64, u64);
u64 F_14105D660_sub_140F0AA60(u64, u64, u64, u64);
u64 F_14105D680_sub_140F0AA60(u64, u64, u64, u64);
u64 F_14105D6A0_sub_140F0AA60(u64, u64, u64, u64);
extern u8 g_rip_140F0CF50;
extern u8 g_rip_140F0D680;
extern u8 g_rip_140F0E290;
extern u8 g_rip_140F0EEC0;
extern u8 g_rip_140F0F960;
extern u8 g_rip_140F10400;
extern u8 g_rip_140F10F10;
extern u8 g_rip_1427721F0;
extern u8 g_rip_1427AB6F0;
extern u8 g_rip_1427AB700;
extern u8 g_rip_1427AB710;
extern u8 g_rip_1427AB720;
extern u8 g_rip_1427AB728;
extern u8 g_rip_1427AB730;
extern u8 g_rip_1427AB740;
extern u8 g_rip_1427AB758;
extern u8 g_rip_1427AB780;
extern u8 g_rip_1427AB7A0;
extern u8 g_rip_1427AB7C0;
extern u8 g_rip_1427AB7D8;
extern u8 g_rip_1427AB8E8;
extern u8 g_rip_1427AB8F0;
extern u8 g_rip_1427AB8F8;
extern u8 g_rip_1427AB900;
extern u8 g_rip_1427AB908;
extern u8 g_rip_1427AB910;
u64 F_14058E490_sub_140F11510(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F11510(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F11510(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F11510(u64, u64, u64, u64);
u64 F_140590250_sub_140F11510(u64, u64, u64, u64);
u64 F_140591120_sub_140F11510(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F11510(u64, u64, u64, u64);
u64 F_140C996F0_sub_140F11510(u64, u64, u64, u64);
u64 F_140F1190E_sub_140F11510(u64, u64, u64, u64);
u64 F_14058E010_sub_140F13B49(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F150E9(u64, u64, u64, u64);
u64 F_140F11F70_sub_140F15381(u64, u64, u64, u64);
u64 F_140F153AB_sub_140F15381(u64, u64, u64, u64);
extern u8 g_rip_142B9F8F8;
u64 F_14058EDD0_sub_140F16950(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F16950(u64, u64, u64, u64);
u64 F_14058F700_sub_140F16950(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F16950(u64, u64, u64, u64);
u64 F_14058F700_sub_140F16D2A(u64, u64, u64, u64);
u64 F_14058E490_sub_140F16F3E(u64, u64, u64, u64);
u64 F_14058F750_sub_140F16F3E(u64, u64, u64, u64);
u64 F_140591120_sub_140F16F3E(u64, u64, u64, u64);
extern u8 g_rip_14269F570;
u64 F_14058ECE0_sub_140F17072(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F17072(u64, u64, u64, u64);
u64 F_140591120_sub_140F17072(u64, u64, u64, u64);
u64 F_140F170C9_sub_140F17072(u64, u64, u64, u64);
u64 F_140591120_sub_140F17B80(u64, u64, u64, u64);
u64 F_140CA2340_sub_140F192B0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F19520(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F19520(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F19520(u64, u64, u64, u64);
u64 F_140591120_sub_140F19520(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F19520(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F19520(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F19520(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140F19520(u64, u64, u64, u64);
u64 F_14058E490_sub_140F19710(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F19710(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F19710(u64, u64, u64, u64);
u64 F_140591120_sub_140F19710(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F19710(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F19710(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F19710(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140F19710(u64, u64, u64, u64);
extern u8 g_rip_1427ABA54;
u64 F_14058E490_sub_140F1A3C0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1A3C0(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A3C0(u64, u64, u64, u64);
u64 F_140F1A490_sub_140F1A3C0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1A630(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1A630(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1A630(u64, u64, u64, u64);
u64 F_140590250_sub_140F1A630(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A630(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F1A630(u64, u64, u64, u64);
extern u8 g_rip_14279A8B8;
extern u8 g_rip_1427ABAB0;
u64 F_14058E490_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_140590250_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140F1A7CF(u64, u64, u64, u64);
u64 F_140F1A99F_sub_140F1A7CF(u64, u64, u64, u64);
extern u8 g_rip_1427ABAF8;
extern u8 g_rip_1427ABB10;
u64 F_14058E490_sub_140F1AE20(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1AE20(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1AE20(u64, u64, u64, u64);
u64 F_140590250_sub_140F1AE20(u64, u64, u64, u64);
u64 F_140590440_sub_140F1AE20(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F1AE20(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1AE20(u64, u64, u64, u64);
u64 F_140591120_sub_140F1AE20(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F1AE20(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F1AE20(u64, u64, u64, u64);
u64 F_140F1AFDE_sub_140F1AE20(u64, u64, u64, u64);
u64 F_140F1AFEB_sub_140F1AE20(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1B7EB(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1B7EB(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1B7EB(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F1B7EB(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1B7EB(u64, u64, u64, u64);
u64 F_140591120_sub_140F1B7EB(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F1B7EB(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F1B7EB(u64, u64, u64, u64);
extern u8 g_rip_1427A5AE0;
extern u8 g_rip_1427ABD70;
extern u8 g_rip_1427ABD88;
u64 F_14058E490_sub_140F1E087(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1E087(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F1E087(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F1E087(u64, u64, u64, u64);
u64 F_140590250_sub_140F1E087(u64, u64, u64, u64);
u64 F_140591120_sub_140F1E087(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F1E087(u64, u64, u64, u64);
extern u8 g_rip_1427ABDA0;
u64 F_14058EE00_sub_140F1E170(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F1E170(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
extern u8 g_rip_1426D8850;
extern u8 g_rip_142798820;
extern u8 g_rip_142798C48;
extern u8 g_rip_1427ABD98;
u64 F_14058E490_sub_140F1E1B0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1E1B0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F1E1B0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F1E1B0(u64, u64, u64, u64);
u64 F_140590250_sub_140F1E1B0(u64, u64, u64, u64);
u64 F_140591120_sub_140F1E1B0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F1E1B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F1FB00(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1FB00(u64, u64, u64, u64);
u64 F_140590250_sub_140F1FB00(u64, u64, u64, u64);
u64 F_140590520_sub_140F1FB00(u64, u64, u64, u64);
u64 F_140590B90_sub_140F1FB00(u64, u64, u64, u64);
u64 F_140591120_sub_140F1FB00(u64, u64, u64, u64);
extern u8 g_rip_1427ABF88;
extern u8 g_rip_1427ABF90;
u64 F_14058E490_sub_140F1FEB0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1FEB0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F1FEB0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F1FEB0(u64, u64, u64, u64);
u64 F_140590250_sub_140F1FEB0(u64, u64, u64, u64);
u64 F_140591120_sub_140F1FEB0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F1FEB0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F20570(u64, u64, u64, u64);
u64 F_140592900_sub_140F20570(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F211D9(u64, u64, u64, u64);
u64 F_14058E010_sub_140F217B0(u64, u64, u64, u64);
u64 F_140592900_sub_140F217B0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F21A79(u64, u64, u64, u64);
u64 F_140968700_sub_140F21D21(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F21D21(u64, u64, u64, u64);
extern u8 g_rip_14277814C;
extern u8 g_rip_142778754;
u64 F_14058E490_sub_140F22840(u64, u64, u64, u64);
u64 F_14058F540_sub_140F22840(u64, u64, u64, u64);
u64 F_14058F700_sub_140F22840(u64, u64, u64, u64);
u64 F_14058F750_sub_140F22840(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F22840(u64, u64, u64, u64);
u64 F_140591120_sub_140F22840(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F22840(u64, u64, u64, u64);
u64 F_140F22922_sub_140F22840(u64, u64, u64, u64);
extern u8 g_rip_1427A5AB8;
u64 F_14058E490_sub_140F243D0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F243D0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F243D0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F243D0(u64, u64, u64, u64);
u64 F_140590250_sub_140F243D0(u64, u64, u64, u64);
u64 F_140591120_sub_140F243D0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F243D0(u64, u64, u64, u64);
extern u8 g_rip_1425EC808;
extern u8 g_rip_1427AC468;
u64 F_14058E490_sub_140F28E80(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F28E80(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F28E80(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F28E80(u64, u64, u64, u64);
u64 F_140590250_sub_140F28E80(u64, u64, u64, u64);
u64 F_140591120_sub_140F28E80(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F28E80(u64, u64, u64, u64);
extern u8 g_rip_14269DBD0;
extern u8 g_rip_1427A614C;
u64 F_14058E490_sub_140F28F50(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F28F50(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F28F50(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F28F50(u64, u64, u64, u64);
u64 F_140590250_sub_140F28F50(u64, u64, u64, u64);
u64 F_140591120_sub_140F28F50(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F28F50(u64, u64, u64, u64);
extern u8 g_rip_142798090;
extern u8 g_rip_1427AC480;
extern u8 g_rip_1427AC498;
u64 F_14058E490_sub_140F29030(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F29030(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F29030(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F29030(u64, u64, u64, u64);
u64 F_140590250_sub_140F29030(u64, u64, u64, u64);
u64 F_140591120_sub_140F29030(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F29030(u64, u64, u64, u64);
u64 F_140C99200_sub_140F29030(u64, u64, u64, u64);
extern u8 g_rip_1427AC4B0;
extern u8 g_rip_1427AC4B8;
extern u8 g_rip_1427AC4D0;
u64 F_14058E490_sub_140F29110(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F29110(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F29110(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F29110(u64, u64, u64, u64);
u64 F_140590250_sub_140F29110(u64, u64, u64, u64);
u64 F_140591120_sub_140F29110(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F29110(u64, u64, u64, u64);
extern u8 g_rip_1427AC4E0;
u64 F_14058F7F0_sub_140F29240(u64, u64, u64, u64);
u64 F_140591120_sub_140F29240(u64, u64, u64, u64);
u64 F_14058F540_sub_140F2B6C9(u64, u64, u64, u64);
extern u8 g_rip_142B9F900;
u64 F_14095F750_sub_140F2BBD9(u64, u64, u64, u64);
extern u8 g_rip_140F2DAA0;
extern u8 g_rip_140F2E580;
extern u8 g_rip_140F2EAF0;
extern u8 g_rip_140F2F060;
extern u8 g_rip_140F2FB20;
extern u8 g_rip_140F305B0;
extern u8 g_rip_1427AC818;
extern u8 g_rip_1427AC858;
extern u8 g_rip_1427AC870;
extern u8 g_rip_1427AC890;
extern u8 g_rip_1427AC8A8;
extern u8 g_rip_1427AC8C0;
extern u8 g_rip_1427AC8D0;
u64 F_140C99400_sub_140F2D390(u64, u64, u64, u64);
extern u8 g_rip_140F2BAF0;
extern u8 g_rip_140F2BBD0;
extern u8 g_rip_140F2BCB0;
extern u8 g_rip_140F30B20;
extern u8 g_rip_140F31070;
extern u8 g_rip_140F31620;
extern u8 g_rip_1427AC8E8;
extern u8 g_rip_1427AC900;
extern u8 g_rip_1427AC918;
extern u8 g_rip_1427AC938;
u64 F_140C99400_sub_140F2D440(u64, u64, u64, u64);
u64 F_14105EAA0_sub_140F2D440(u64, u64, u64, u64);
u64 F_14105EAC0_sub_140F2D440(u64, u64, u64, u64);
u64 F_14058E490_sub_140F332ED(u64, u64, u64, u64);
extern u8 g_rip_14261573C;
extern u8 g_rip_142615740;
extern u8 g_rip_1427AC958;
extern u8 g_rip_1427AC968;
extern u8 g_rip_1427AC978;
u64 F_14058E490_sub_140F33DA0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F33DA0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140590250_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140590440_sub_140F33DA0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F33DA0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140591120_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140CDA210_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140F34117_sub_140F33DA0(u64, u64, u64, u64);
u64 F_140F34124_sub_140F33DA0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F3CB39(u64, u64, u64, u64);
extern u8 g_rip_140F3D350;
u64 F_14105F540_sub_140F3D430(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425E1615;
extern u8 g_rip_1425FC210;
u64 F_14020AD90_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_1403827E0_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_14058F100_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_1405904A0_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_140590B90_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_140591120_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_140F3D72C_sub_140F3D5F0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F3FA40(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F3FA40(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F3FA40(u64, u64, u64, u64);
extern u8 g_rip_1426D98D8;
extern u8 g_rip_142798098;
extern u8 g_rip_1427AD2E8;
extern u8 g_rip_1427AD2F8;
extern u8 g_rip_1427AD318;
extern u8 g_rip_1427AD328;
extern u8 g_rip_1427AD338;
extern u8 g_rip_1427AD348;
extern u8 g_rip_1427AD358;
u64 F_14058E490_sub_140F40670(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F40670(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F40670(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F40670(u64, u64, u64, u64);
u64 F_140590250_sub_140F40670(u64, u64, u64, u64);
u64 F_140591120_sub_140F40670(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F40670(u64, u64, u64, u64);

u64 sub_140F007B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F007BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x27eULL)));
    zf = ((u32)((((u32)(rax)) + (0x27eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x27eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_140F00E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_140F00FE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_140F04270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14058E490_sub_140F04270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0428C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F0429C;
    L_140F0428C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F04270(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140F0429C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F04270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F042B7;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F04306;
    L_140F042B7:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F04270(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F042D3;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F04306;
    L_140F042D3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F042F5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F04306;
    L_140F042F5:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F04270(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    L_140F04306:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F04270(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F0431D;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rdi) = (u16)((u32)(rax));
    goto L_140F04379;
    L_140F0431D:;
    rcx = (u64)(rbx);
    rax = F_140CAF170_sub_140F04270(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0433A;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F04379;
    L_140F0433A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0435C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F04379;
    L_140F0435C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F04270(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 8) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F04379;
    *(u8*)(r14 + 0xc) = (u8)(1ULL);
    L_140F04379:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F04270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F04394;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F043E3;
    L_140F04394:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F04270(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F043B0;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F043E3;
    L_140F043B0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F043D2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04270(rcx, rdx, r8, r9);
    goto L_140F043E3;
    L_140F043D2:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F04270(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x10) = (u16)((u32)(rax));
    L_140F043E3:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F04270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F043FE;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F04270(rcx, rdx, r8, r9);
    return F_140F0444D_sub_140F04270(rcx, rdx, r8, r9);
    L_140F043FE:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F04270(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F04610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04635;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F046C2;
    L_140F04635:;
    r8 = (u64)((u64)(&g_rip_1427A9664));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F04610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F04668;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F046B5;
    L_140F04668:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F04610(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04684;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F046B5;
    L_140F04684:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F046A6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F046B5;
    L_140F046A6:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F04610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    L_140F046B5:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F04610(rcx, rdx, r8, r9);
    L_140F046C2:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F046E7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F04776;
    L_140F046E7:;
    r8 = (u64)((u64)(&g_rip_142797A20));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F04610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F04610(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140F04769;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140CAF170_sub_140F04610(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0472C;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F04769;
    L_140F0472C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0474E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F04769;
    L_140F0474E:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 8) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F04769;
    *(u8*)(r14 + 0xc) = (u8)(1ULL);
    L_140F04769:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F04610(rcx, rdx, r8, r9);
    L_140F04776:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0479B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F04828;
    L_140F0479B:;
    r8 = (u64)((u64)(&g_rip_1427AA920));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F04610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F047CE;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F0481B;
    L_140F047CE:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F04610(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F047EA;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F0481B;
    L_140F047EA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0480C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F0481B;
    L_140F0480C:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F04610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x10) = (u16)((u32)(rax));
    L_140F0481B:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F04610(rcx, rdx, r8, r9);
    L_140F04828:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0484D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F048DA;
    L_140F0484D:;
    r8 = (u64)((u64)(&g_rip_1427AA938));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F04610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F04880;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F048CD;
    L_140F04880:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F04610(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0489C;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F048CD;
    L_140F0489C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F048BE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    goto L_140F048CD;
    L_140F048BE:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F04610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x14) = (u16)((u32)(rax));
    L_140F048CD:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F04610(rcx, rdx, r8, r9);
    L_140F048DA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F048FF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    return F_140F0498C_sub_140F04610(rcx, rdx, r8, r9);
    L_140F048FF:;
    r8 = (u64)((u64)(&g_rip_1427AA950));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F04610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F04610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F04932;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F04610(rcx, rdx, r8, r9);
    return F_140F0497F_sub_140F04610(rcx, rdx, r8, r9);
    L_140F04932:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F04610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F09580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x4801db35ULL);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F095AB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F095AB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F095AB;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F09580(rcx, rdx, r8, r9);
    L_140F095AB:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140F097C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058E490_sub_140F097C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F097DD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F097C0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F097EC;
    L_140F097DD:;
    rdx = (u64)(*(u16*)(r13));
    rax = F_14058F810_sub_140F097C0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    L_140F097EC:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x250);
    rax = F_140CADF00_sub_140F097C0(rcx, rdx, r8, r9);
    rdx = (u64)(r13 + 0x18);
    rcx = (u64)(rsp + 0x250);
    return rax;
}

u64 sub_140F09A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140592900_sub_140F09A60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F09A98;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09A98;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F09A98;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F09A60(rcx, rdx, r8, r9);
    L_140F09A98:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F0A540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(r9);
    rbp = (u64)(r8);
    rdi = (u64)(rcx);
    rax = F_1405906D0_sub_140F0A540(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F0A57D;
    rdx = (u64)(rbp);
    rax = F_140591120_sub_140F0A540(rcx, rdx, r8, r9);
    return F_140F0A5CA_sub_140F0A540(rcx, rdx, r8, r9);
    L_140F0A57D:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140CAF170_sub_140F0A540(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A599;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rbp);
    rax = F_140CAE0A0_sub_140F0A540(rcx, rdx, r8, r9);
    return F_140F0A5CA_sub_140F0A540(rcx, rdx, r8, r9);
    L_140F0A599:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F0A540(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A5BB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A540(rcx, rdx, r8, r9);
    return F_140F0A5CA_sub_140F0A540(rcx, rdx, r8, r9);
    L_140F0A5BB:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F0A540(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F0AA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_140F09BA0));
    rax = F_14105D620_sub_140F0AA60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F09C80));
    rax = F_14105D640_sub_140F0AA60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F09D60));
    rax = F_14105D660_sub_140F0AA60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F09E40));
    rax = F_14105D680_sub_140F0AA60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F09F20));
    rax = F_14105D6A0_sub_140F0AA60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F0A000));
    return rax;
}

u64 sub_140F11510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r9 = (u64)((u64)(&g_rip_140F0CF50));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_1427AB6F0));
    rdx = (u64)((u64)(&g_rip_1427AB700));
    rax = F_140C996F0_sub_140F11510(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F0D680));
    r8 = (u64)((u64)(&g_rip_1427AB710));
    rdx = (u64)((u64)(&g_rip_1427AB700));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F11510(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F0E290));
    r8 = (u64)((u64)(&g_rip_1427721F0));
    rdx = (u64)((u64)(&g_rip_1427AB700));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F11510(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F0EEC0));
    r8 = (u64)((u64)(&g_rip_1427AB720));
    rdx = (u64)((u64)(&g_rip_1427AB700));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F11510(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F0F960));
    r8 = (u64)((u64)(&g_rip_1427AB728));
    rdx = (u64)((u64)(&g_rip_1427AB700));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F11510(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F10400));
    r8 = (u64)((u64)(&g_rip_1427AB730));
    rdx = (u64)((u64)(&g_rip_1427AB700));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F11510(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F10F10));
    r8 = (u64)((u64)(&g_rip_1427AB740));
    rdx = (u64)((u64)(&g_rip_1427AB700));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C996F0_sub_140F11510(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rbx + 0*2 - 0x73) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(0x40780cee));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11663;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11510(rcx, rdx, r8, r9);
    goto L_140F11670;
    L_140F11663:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB8E8));
    rax = F_14058F7F0_sub_140F11510(rcx, rdx, r8, r9);
    L_140F11670:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB758));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F116E9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11510(rcx, rdx, r8, r9);
    goto L_140F116F6;
    L_140F116E9:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB8F0));
    rax = F_14058F7F0_sub_140F11510(rcx, rdx, r8, r9);
    L_140F116F6:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB780));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1176F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11510(rcx, rdx, r8, r9);
    goto L_140F1177C;
    L_140F1176F:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB8F8));
    rax = F_14058F7F0_sub_140F11510(rcx, rdx, r8, r9);
    L_140F1177C:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB7A0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F117F5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11510(rcx, rdx, r8, r9);
    goto L_140F11802;
    L_140F117F5:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB900));
    rax = F_14058F7F0_sub_140F11510(rcx, rdx, r8, r9);
    L_140F11802:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB7C0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1187B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11510(rcx, rdx, r8, r9);
    goto L_140F11888;
    L_140F1187B:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB908));
    rax = F_14058F7F0_sub_140F11510(rcx, rdx, r8, r9);
    L_140F11888:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AB7D8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F11510(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AB770));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F11510(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F11901;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F11510(rcx, rdx, r8, r9);
    return F_140F1190E_sub_140F11510(rcx, rdx, r8, r9);
    L_140F11901:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427AB910));
    return rax;
}

u64 sub_140F13B49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1da901aULL)));
    zf = ((u32)((((u32)(rax)) + (0x1da901aULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1da901aULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_140F13B58;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F13B49(rcx, rdx, r8, r9);
    L_140F13B58:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    return rax;
}

u64 sub_140F150E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F150E9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140F15381(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15397;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F11F70_sub_140F15381(rcx, rdx, r8, r9);
    return F_140F153AB_sub_140F15381(rcx, rdx, r8, r9);
    L_140F15397:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F153D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_140F156C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    return rax;
}

u64 sub_140F16950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xfULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x24bc8b48) = (u8)(((*(u8*)(rax + 0x24bc8b48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x24bc8b48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x24bc8b48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rcx + rcx*4 + 0x64) = (u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(rbp + 1);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_14058F700_sub_140F16950(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(*(u16*)(r14));
    rax = F_14058EDD0_sub_140F16950(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = F_14058EE00_sub_140F16950(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0xa0);
    rax = (u64)(rsp + 0x30);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(r14);
    rax = F_140CD22F0_sub_140F16950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16D2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058F700_sub_140F16D2A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_140F16EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(r15 + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    return rax;
}

u64 sub_140F16F3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) | (*(u16*)(rdx + 1))));
    zf = ((u32)((((u32)(rdi)) | (*(u16*)(rdx + 1)))) == 0); sf = ((u32)((((u32)(rdi)) | (*(u16*)(rdx + 1)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140F16F3E(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16F62;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F16F3E(rcx, rdx, r8, r9);
    goto L_140F16F6E;
    L_140F16F62:;
    r8 = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    rax = F_14058F750_sub_140F16F3E(rcx, rdx, r8, r9);
    L_140F16F6E:;
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_140F17072(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xe) = (u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F17072(rcx, rdx, r8, r9);
    return F_140F170C9_sub_140F17072(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14269F570));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058ECE0_sub_140F17072(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F17072(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x70);
    rax = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140F17B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(((i32)(*(u16*)(rdi - 1)) * (i32)(0x85cb8b48ULL)));
    *(u8*)(rbp + 0x11) = (u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F17B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_140F192B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_140CA2340_sub_140F192B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140F19520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_140CD22F0_sub_140F19520(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F19520(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F19552;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F195A0;
    L_140F19552:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F19520(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1956E;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F195A0;
    L_140F1956E:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F19520(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F19590;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F195A0;
    L_140F19590:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F19520(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    L_140F195A0:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F19520(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F195BB;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F19609;
    L_140F195BB:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F19520(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F195D7;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F19609;
    L_140F195D7:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F19520(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F195F9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F19609;
    L_140F195F9:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F19520(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x2c) = (u16)((u32)(rax));
    L_140F19609:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F19520(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F19624;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F19672;
    L_140F19624:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F19520(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F19640;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F19672;
    L_140F19640:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F19520(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F19662;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F19520(rcx, rdx, r8, r9);
    goto L_140F19672;
    L_140F19662:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F19520(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    L_140F19672:;
    rax = (u64)(rbp + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140E05ED0_sub_140F19520(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140F19520(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x60);
    return rax;
}

u64 sub_140F19710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rax = F_140CD22F0_sub_140F19710(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140E05ED0_sub_140F19710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F19710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1974E;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F19710(rcx, rdx, r8, r9);
    goto L_140F1979C;
    L_140F1974E:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F19710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1976A;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F19710(rcx, rdx, r8, r9);
    goto L_140F1979C;
    L_140F1976A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F19710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1978C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F19710(rcx, rdx, r8, r9);
    goto L_140F1979C;
    L_140F1978C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F19710(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x2c) = (u16)((u32)(rax));
    L_140F1979C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140F1A3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r14 = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1A3C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A404;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A3C0(rcx, rdx, r8, r9);
    return F_140F1A490_sub_140F1A3C0(rcx, rdx, r8, r9);
    L_140F1A404:;
    r8 = (u64)((u64)(&g_rip_1427ABA54));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1A3C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1A630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1A630(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A66D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A630(rcx, rdx, r8, r9);
    goto L_140F1A6AF;
    L_140F1A66D:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A630(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A630(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140F1A630(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A630(rcx, rdx, r8, r9);
    L_140F1A6AF:;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A630(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F1A7CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1A7CF(rcx, rdx, r8, r9);
    goto L_140F1A80B;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A7CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A7FD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A7CF(rcx, rdx, r8, r9);
    goto L_140F1A80B;
    L_140F1A7FD:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1A7CF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x2c) = (u16)((u32)(rax));
    L_140F1A80B:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A7CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A7CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A83D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A7CF(rcx, rdx, r8, r9);
    goto L_140F1A8CA;
    L_140F1A83D:;
    r8 = (u64)((u64)(&g_rip_1427ABAB0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A7CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A7CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1A7CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1A871;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1A7CF(rcx, rdx, r8, r9);
    goto L_140F1A8BD;
    L_140F1A871:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1A7CF(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A88D;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1A7CF(rcx, rdx, r8, r9);
    goto L_140F1A8BD;
    L_140F1A88D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A7CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A8AF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A7CF(rcx, rdx, r8, r9);
    goto L_140F1A8BD;
    L_140F1A8AF:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1A7CF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    L_140F1A8BD:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A7CF(rcx, rdx, r8, r9);
    L_140F1A8CA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A7CF(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A8F1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A7CF(rcx, rdx, r8, r9);
    goto L_140F1A937;
    L_140F1A8F1:;
    r8 = (u64)((u64)(&g_rip_14279A8B8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A7CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A7CF(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140E05ED0_sub_140F1A7CF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A7CF(rcx, rdx, r8, r9);
    L_140F1A937:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A7CF(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A959;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A7CF(rcx, rdx, r8, r9);
    return F_140F1A99F_sub_140F1A7CF(rcx, rdx, r8, r9);
    L_140F1A959:;
    r8 = (u64)((u64)(&g_rip_1427ABAC0));
    return rax;
}

u64 sub_140F1AE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1AE3A;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1AE20(rcx, rdx, r8, r9);
    goto L_140F1AE6C;
    L_140F1AE3A:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AE59;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1AE20(rcx, rdx, r8, r9);
    goto L_140F1AE6C;
    L_140F1AE59:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140F1AE20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(r14 + 0x80) = (u8)((u8)(rax));
    L_140F1AE6C:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1AE20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AE9E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1AE20(rcx, rdx, r8, r9);
    goto L_140F1AF36;
    L_140F1AE9E:;
    r8 = (u64)((u64)(&g_rip_1427ABAF8));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1AE20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1AE20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140F1AF29;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140CAF170_sub_140F1AE20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AEE3;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1AE20(rcx, rdx, r8, r9);
    goto L_140F1AF29;
    L_140F1AEE3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AF05;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1AE20(rcx, rdx, r8, r9);
    goto L_140F1AF29;
    L_140F1AF05:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x84) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F1AF29;
    *(u8*)(r14 + 0x88) = (u8)(1ULL);
    L_140F1AF29:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1AE20(rcx, rdx, r8, r9);
    L_140F1AF36:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AF5B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1AE20(rcx, rdx, r8, r9);
    return F_140F1AFEB_sub_140F1AE20(rcx, rdx, r8, r9);
    L_140F1AF5B:;
    r8 = (u64)((u64)(&g_rip_1427ABB10));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1AE20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1AF8E;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1AE20(rcx, rdx, r8, r9);
    return F_140F1AFDE_sub_140F1AE20(rcx, rdx, r8, r9);
    L_140F1AF8E:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1AE20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AFAA;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1AE20(rcx, rdx, r8, r9);
    return F_140F1AFDE_sub_140F1AE20(rcx, rdx, r8, r9);
    L_140F1AFAA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1AE20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1AFCC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1AE20(rcx, rdx, r8, r9);
    return F_140F1AFDE_sub_140F1AE20(rcx, rdx, r8, r9);
    L_140F1AFCC:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1AE20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1B7EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058ECE0_sub_140F1B7EB(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B7EB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1B7EB(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1B815;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1B7EB(rcx, rdx, r8, r9);
    goto L_140F1B861;
    L_140F1B815:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1B7EB(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B831;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1B7EB(rcx, rdx, r8, r9);
    goto L_140F1B861;
    L_140F1B831:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B7EB(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B853;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B7EB(rcx, rdx, r8, r9);
    goto L_140F1B861;
    L_140F1B853:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1B7EB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x38) = (u16)((u32)(rax));
    L_140F1B861:;
    rdx = (u64)(u32)(0xfffffffeULL);
    return rax;
}

u64 sub_140F1DDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140F1DE28;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F1DE28;
    r8 = (u64)(*(u16*)(rcx));
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdi) = (u16)(r8);
    rcx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (*(u16*)(rdi + 0x10))));
    zf = ((u64)(((rax) ^ (*(u16*)(rdi + 0x10)))) == 0); sf = ((u64)(((rax) ^ (*(u16*)(rdi + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (rcx)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (rcx))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F1DE28:;
    r8 = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(0x7fffffffffffffffULL);
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(rdi);
    return rax;
}

u64 sub_140F1E080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    return rax;
}

u64 sub_140F1E087(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426C74F0));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F1E087(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14058EE00_sub_140F1E087(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427ABD88));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C98F80_sub_140F1E087(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F1E087(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1E0E4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1E087(rcx, rdx, r8, r9);
    goto L_140F1E0F1;
    L_140F1E0E4:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427A5AE0));
    rax = F_14058F7F0_sub_140F1E087(rcx, rdx, r8, r9);
    L_140F1E0F1:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)((u64)(&g_rip_1427ABD70));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F1E087(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F1E087(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(0x4c894828ec83486d) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427ABD70));
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140F1E170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F1E170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F1E170(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427ABDA0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1E170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1E1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1E1D3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1E1B0(rcx, rdx, r8, r9);
    goto L_140F1E1DB;
    L_140F1E1D3:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F1E1B0(rcx, rdx, r8, r9);
    L_140F1E1DB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427ABD98));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F1E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F1E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427ABDA0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1E254;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1E1B0(rcx, rdx, r8, r9);
    goto L_140F1E261;
    L_140F1E254:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140F1E1B0(rcx, rdx, r8, r9);
    L_140F1E261:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_142798C48));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F1E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F1E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427ABDA0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1E2DA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1E1B0(rcx, rdx, r8, r9);
    goto L_140F1E2E7;
    L_140F1E2DA:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140F1E1B0(rcx, rdx, r8, r9);
    L_140F1E2E7:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_142798820));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F1E1B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1E1B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    return rax;
}

u64 sub_140F1FB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F1FB00(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F1FB00(rcx, rdx, r8, r9);
    goto L_140F1FB4C;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1FB00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1FB3E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1FB00(rcx, rdx, r8, r9);
    goto L_140F1FB4C;
    L_140F1FB3E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590520_sub_140F1FB00(rcx, rdx, r8, r9);
    *(u16*)(r15 + 8) = (u16)(rax);
    L_140F1FB4C:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1FB00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1FB00(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(rbx);
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    return rax;
}

u64 sub_140F1FD21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x188c232ULL)));
    zf = ((u32)((((u32)(rax)) + (0x188c232ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x188c232ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_140F1FEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F1FEB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F1FEB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427ABF90));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1FEB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F1FEB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1FF13;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1FEB0(rcx, rdx, r8, r9);
    goto L_140F1FF1B;
    L_140F1FF13:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F1FEB0(rcx, rdx, r8, r9);
    L_140F1FF1B:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427ABF88));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F1FEB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F1FEB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1FEB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F1FEB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427ABF90));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F1FEB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F1FEB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F20570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140592900_sub_140F20570(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F205A9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F205A9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F205A9;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F20570(rcx, rdx, r8, r9);
    L_140F205A9:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F211D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F211D9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140F217B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140592900_sub_140F217B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F217E9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F217E9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F217E9;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F217B0(rcx, rdx, r8, r9);
    L_140F217E9:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F21A79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CBCB68) = (u16)((u32)(rax));
    if (zf) goto L_140F21A89;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F21A79(rcx, rdx, r8, r9);
    L_140F21A89:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    return rax;
}

u64 sub_140F21D21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1409693E0_sub_140F21D21(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F21D21(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    return rax;
}

u64 sub_140F22840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058F700_sub_140F22840(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r8 = (u64)(u32)(rdx + 5);
    rax = F_140C98EE0_sub_140F22840(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F22840(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2288E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F22840(rcx, rdx, r8, r9);
    goto L_140F2289A;
    L_140F2288E:;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_14058F750_sub_140F22840(rcx, rdx, r8, r9);
    L_140F2289A:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F22840(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F22840(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F228D3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F22840(rcx, rdx, r8, r9);
    goto L_140F228E0;
    L_140F228D3:;
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14058F750_sub_140F22840(rcx, rdx, r8, r9);
    L_140F228E0:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_14277814C));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F22840(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F22840(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F22919;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F22840(rcx, rdx, r8, r9);
    return F_140F22922_sub_140F22840(rcx, rdx, r8, r9);
    L_140F22919:;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x50));
    rax = F_14058F540_sub_140F22840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F243D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F243D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC260));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F243D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F243D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2440F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F243D0(rcx, rdx, r8, r9);
    goto L_140F2441C;
    L_140F2440F:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427A5AB8));
    rax = F_14058F7F0_sub_140F243D0(rcx, rdx, r8, r9);
    L_140F2441C:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14279A364));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F243D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F243D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    return rax;
}

u64 sub_140F28E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F28E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F28E80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC468));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F28E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F28E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F28EE3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F28E80(rcx, rdx, r8, r9);
    goto L_140F28EEB;
    L_140F28EE3:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F28E80(rcx, rdx, r8, r9);
    L_140F28EEB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425EC808));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F28E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F28E80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F28E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F28E80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC468));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F28E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F28E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    return rax;
}

u64 sub_140F28F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r13 + 0x480e75c0) = (u8)(((*(u8*)(r13 + 0x480e75c0)) + ((u8)(r8)) + (cf ? 1 : 0)));
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F28F50(rcx, rdx, r8, r9);
    goto L_140F28F71;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140F28F50(rcx, rdx, r8, r9);
    L_140F28F71:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A614C));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F28F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F28F50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F28F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F28F50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC468));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F28F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F28F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F28FEA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F28F50(rcx, rdx, r8, r9);
    goto L_140F28FF7;
    L_140F28FEA:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140F28F50(rcx, rdx, r8, r9);
    L_140F28FF7:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_14269DBD0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F28F50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F28F50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F28F50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F29030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F29030(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC468));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F29030(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F29030(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F29070;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F29030(rcx, rdx, r8, r9);
    goto L_140F2907D;
    L_140F29070:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798090));
    rax = F_14058F7F0_sub_140F29030(rcx, rdx, r8, r9);
    L_140F2907D:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC480));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F29030(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F29030(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AC498));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F29030(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AC498));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F29030(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(3ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AC498));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F29030(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F29030(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F29030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F29110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + rcx*4 - 0x40) = (u16)((*(u16*)(rbx + rcx*4 - 0x40)) + 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x40)) == 0);
    rdx = (u64)((u64)(&g_rip_1427AC4B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F29110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F29110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2914A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F29110(rcx, rdx, r8, r9);
    goto L_140F29152;
    L_140F2914A:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F29110(rcx, rdx, r8, r9);
    L_140F29152:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC4B0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F29110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F29110(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F29110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F29110(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC4B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F29110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F29110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F291CB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F29110(rcx, rdx, r8, r9);
    goto L_140F291D8;
    L_140F291CB:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140F29110(rcx, rdx, r8, r9);
    L_140F291D8:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC4D0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F29110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    return rax;
}

u64 sub_140F29240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xe) = (u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F29240(rcx, rdx, r8, r9);
    goto L_140F2925E;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140F29240(rcx, rdx, r8, r9);
    L_140F2925E:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AC4E0));
    rdx = (u64)(u32)(0xfffffffeULL);
    return rax;
}

u64 sub_140F2B6C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0x10ULL)));
    zf = ((u8)((((u8)(rbx)) >> (0x10ULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(r12 + 0x10));
    rax = F_14058F540_sub_140F2B6C9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140F2BBD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F2BBD9(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    return rax;
}

u64 sub_140F2BEC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    return rax;
}

u64 sub_140F2D390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140C99400_sub_140F2D390(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F2E580));
    r8 = (u64)((u64)(&g_rip_1427AC858));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D390(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F2EAF0));
    r8 = (u64)((u64)(&g_rip_1427AC870));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D390(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F2F060));
    r8 = (u64)((u64)(&g_rip_1427AC890));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D390(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F2FB20));
    r8 = (u64)((u64)(&g_rip_1427AC8A8));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D390(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F2DAA0));
    r8 = (u64)((u64)(&g_rip_1427AC8C0));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D390(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F305B0));
    r8 = (u64)((u64)(&g_rip_1427AC8D0));
    return rax;
}

u64 sub_140F2D440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x187f3d3ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D440(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F30B20));
    r8 = (u64)((u64)(&g_rip_1427AC8E8));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D440(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F30B20));
    r8 = (u64)((u64)(&g_rip_1427AC900));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D440(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F31070));
    r8 = (u64)((u64)(&g_rip_1427AC918));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D440(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F31620));
    r8 = (u64)((u64)(&g_rip_1427AC938));
    rdx = (u64)((u64)(&g_rip_1427AC818));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99400_sub_140F2D440(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F2BAF0));
    rax = F_14105EAA0_sub_140F2D440(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F2BBD0));
    rax = F_14105EAC0_sub_140F2D440(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F2BCB0));
    return rax;
}

u64 sub_140F332ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F332ED(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F33DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33DB5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33DC3;
    L_140F33DB5:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F33DA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140F33DC3:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F33DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33DF2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33E37;
    L_140F33DF2:;
    r8 = (u64)((u64)(&g_rip_14261573C));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F33DA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(r14 + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140CDA210_sub_140F33DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F33DA0(rcx, rdx, r8, r9);
    L_140F33E37:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33E59;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33E9E;
    L_140F33E59:;
    r8 = (u64)((u64)(&g_rip_142615740));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F33DA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(r14 + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = F_140CDA210_sub_140F33DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F33DA0(rcx, rdx, r8, r9);
    L_140F33E9E:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33EC0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33F2F;
    L_140F33EC0:;
    r8 = (u64)((u64)(&g_rip_1427AC958));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F33DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F33EF3;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33F22;
    L_140F33EF3:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33F12;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33F22;
    L_140F33F12:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590440_sub_140F33DA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(r14 + 0xc) = (u8)((u8)(rax));
    L_140F33F22:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F33DA0(rcx, rdx, r8, r9);
    L_140F33F2F:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33F54;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33FE1;
    L_140F33F54:;
    r8 = (u64)((u64)(&g_rip_1427AC968));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F33DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F33F87;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33FD4;
    L_140F33F87:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F33DA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33FA3;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33FD4;
    L_140F33FA3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F33FC5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F33FD4;
    L_140F33FC5:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F33DA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x10) = (u16)((u32)(rax));
    L_140F33FD4:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F33DA0(rcx, rdx, r8, r9);
    L_140F33FE1:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F34006;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F34093;
    L_140F34006:;
    r8 = (u64)((u64)(&g_rip_1427A9664));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F33DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F34039;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F34086;
    L_140F34039:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F33DA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F34055;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F34086;
    L_140F34055:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F34077;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    goto L_140F34086;
    L_140F34077:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F33DA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x14) = (u16)((u32)(rax));
    L_140F34086:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F33DA0(rcx, rdx, r8, r9);
    L_140F34093:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F340B5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    return F_140F34124_sub_140F33DA0(rcx, rdx, r8, r9);
    L_140F340B5:;
    r8 = (u64)((u64)(&g_rip_1427AC978));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F33DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F33DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F340E8;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F33DA0(rcx, rdx, r8, r9);
    return F_140F34117_sub_140F33DA0(rcx, rdx, r8, r9);
    L_140F340E8:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F33DA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F3CB39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F3CB39(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F3D430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_140F3D350));
    return F_14105F540_sub_140F3D430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F3D460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx));
    rax = (u64)(0x6906906906906907ULL);
    return rax;
}

u64 sub_140F3D5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(*(u16*)(rcx));
    rsi = (u64)(r8);
    rax = F_1405906D0_sub_140F3D5F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3D646;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3D634;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F3D5F0(rcx, rdx, r8, r9);
    L_140F3D634:;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F3D646:;
    rbp = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    r14 = (u64)(*(u16*)(rdi));
    rcx = (u64)(r14);
    rax = F_14058F100_sub_140F3D5F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3D6BC;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r14);
    rax = F_1405904A0_sub_140F3D5F0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140F3D6BC;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0xf3db44));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F3D5F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3D6A7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3D5F0(rcx, rdx, r8, r9);
    return F_140F3D72C_sub_140F3D5F0(rcx, rdx, r8, r9);
    L_140F3D6A7:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405904A0_sub_140F3D5F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u16*)(rcx) = (u16)((u32)(rax));
    return F_140F3D72C_sub_140F3D5F0(rcx, rdx, r8, r9);
    L_140F3D6BC:;
    rbx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403827E0_sub_140F3D5F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F3D6F6;
    r8 = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsi);
    rax = F_14058F6B0_sub_140F3D5F0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_140F3D6F6:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3D71F;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F3D5F0(rcx, rdx, r8, r9);
    L_140F3D71F:;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_140590B90_sub_140F3D5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F3D72A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 + 0x74) = (u16)((*(u16*)(rbx + rcx*4 + 0x74)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 + 0x74)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F3DE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(r10 + 0x48101e14) = (u16)(((*(u16*)(r10 + 0x48101e14)) | (0xfffffffff34045c7ULL)));
    zf = ((u16)(((*(u16*)(r10 + 0x48101e14)) | (0xfffffffff34045c7ULL))) == 0); sf = ((u16)(((*(u16*)(r10 + 0x48101e14)) | (0xfffffffff34045c7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_140F3DE34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rax = (u64)(((rax) ^ (0xd9fULL)));
    zf = ((u64)(((rax) ^ (0xd9fULL))) == 0); sf = ((u64)(((rax) ^ (0xd9fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rax = (u64)(((rax) ^ (0x86cULL)));
    zf = ((u64)(((rax) ^ (0x86cULL))) == 0); sf = ((u64)(((rax) ^ (0x86cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_140F3FA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058ECE0_sub_140F3FA40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F3FA40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F3FA40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F40670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AD2F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F406D3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F40670(rcx, rdx, r8, r9);
    goto L_140F406DB;
    L_140F406D3:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F40670(rcx, rdx, r8, r9);
    L_140F406DB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD2E8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AD2F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F40754;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F40670(rcx, rdx, r8, r9);
    goto L_140F40761;
    L_140F40754:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140F40670(rcx, rdx, r8, r9);
    L_140F40761:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD318));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AD2F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F407DA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F40670(rcx, rdx, r8, r9);
    goto L_140F407E7;
    L_140F407DA:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140F40670(rcx, rdx, r8, r9);
    L_140F407E7:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD328));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AD2F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F40860;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F40670(rcx, rdx, r8, r9);
    goto L_140F4086D;
    L_140F40860:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798090));
    rax = F_14058F7F0_sub_140F40670(rcx, rdx, r8, r9);
    L_140F4086D:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD338));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AD2F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F408E6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F40670(rcx, rdx, r8, r9);
    goto L_140F408F3;
    L_140F408E6:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D98D8));
    rax = F_14058F7F0_sub_140F40670(rcx, rdx, r8, r9);
    L_140F408F3:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD348));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F40670(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AD2F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F4096C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F40670(rcx, rdx, r8, r9);
    goto L_140F40979;
    L_140F4096C:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798098));
    rax = F_14058F7F0_sub_140F40670(rcx, rdx, r8, r9);
    L_140F40979:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AD358));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F40670(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F40670(rcx, rdx, r8, r9);
    return rax;
}

u64 F_14095F750_sub_140F00050(u64, u64, u64, u64);
u64 F_140F0018A_sub_140F00050(u64, u64, u64, u64);
u64 F_141A2D110_sub_140F00050(u64, u64, u64, u64);
u64 F_140F008F6_sub_140F00880(u64, u64, u64, u64);
extern u8 g_rip_1426E8C58;
extern u8 g_rip_1427754E8;
extern u8 g_rip_1427980B0;
extern u8 g_rip_1427980E8;
extern u8 g_rip_142799020;
extern u8 g_rip_1427AA980;
extern u8 g_rip_1427AA998;
extern u8 g_rip_1427AA9A8;
extern u8 g_rip_1427AA9C0;
u64 F_14058E490_sub_140F04AB0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F04AB0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F04AB0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F04AB0(u64, u64, u64, u64);
u64 F_140590250_sub_140F04AB0(u64, u64, u64, u64);
u64 F_140591120_sub_140F04AB0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F04AB0(u64, u64, u64, u64);
u64 F_140F04E5C_sub_140F04AB0(u64, u64, u64, u64);
extern u8 g_rip_142CBCB4C;
u64 F_14058E010_sub_140F08CB4(u64, u64, u64, u64);
u64 F_140592900_sub_140F08CB4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F08CB4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F08CB4(u64, u64, u64, u64);
u64 F_140963700_sub_140F08CB4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F08CB4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F08CB4(u64, u64, u64, u64);
u64 F_140968700_sub_140F08CB4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F08CB4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F08CB4(u64, u64, u64, u64);
u64 F_140F08B30_sub_140F08CB4(u64, u64, u64, u64);
u64 F_140F08EEA_sub_140F08CB4(u64, u64, u64, u64);
u64 F_140F08EF4_sub_140F08CB4(u64, u64, u64, u64);
u64 F_140F08F29_sub_140F08CB4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F08EC0(u64, u64, u64, u64);
u64 F_140F08DE0_sub_140F08EC0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F08EF4(u64, u64, u64, u64);
u64 F_140592900_sub_140F08EF4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F08EF4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F08EF4(u64, u64, u64, u64);
u64 F_140963700_sub_140F08EF4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F08EF4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F08EF4(u64, u64, u64, u64);
u64 F_140968700_sub_140F08EF4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F08EF4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F08EF4(u64, u64, u64, u64);
u64 F_140F08D70_sub_140F08EF4(u64, u64, u64, u64);
u64 F_140F0912A_sub_140F08EF4(u64, u64, u64, u64);
u64 F_140F09134_sub_140F08EF4(u64, u64, u64, u64);
u64 F_140F09169_sub_140F08EF4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F09100(u64, u64, u64, u64);
u64 F_140F09020_sub_140F09100(u64, u64, u64, u64);
u64 F_14058E010_sub_140F09134(u64, u64, u64, u64);
u64 F_140592900_sub_140F09134(u64, u64, u64, u64);
u64 F_14095D700_sub_140F09134(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F09134(u64, u64, u64, u64);
u64 F_140963700_sub_140F09134(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F09134(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F09134(u64, u64, u64, u64);
u64 F_140968700_sub_140F09134(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F09134(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F09134(u64, u64, u64, u64);
u64 F_140F08FB0_sub_140F09134(u64, u64, u64, u64);
u64 F_140F0936A_sub_140F09134(u64, u64, u64, u64);
u64 F_140F09374_sub_140F09134(u64, u64, u64, u64);
u64 F_140F093A9_sub_140F09134(u64, u64, u64, u64);
u64 F_140592900_sub_140F09569(u64, u64, u64, u64);
u64 F_140F095B1_sub_140F09569(u64, u64, u64, u64);
u64 F_14058E010_sub_140F095B4(u64, u64, u64, u64);
u64 F_140592900_sub_140F095B4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F095B4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F095B4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F095B4(u64, u64, u64, u64);
u64 F_140963700_sub_140F095B4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F095B4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F095B4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F095B4(u64, u64, u64, u64);
u64 F_140F09430_sub_140F095B4(u64, u64, u64, u64);
u64 F_140F094B0_sub_140F095B4(u64, u64, u64, u64);
u64 F_140F098F9_sub_140F095B4(u64, u64, u64, u64);
u64 F_140F0990B_sub_140F095B4(u64, u64, u64, u64);
u64 F_140F09938_sub_140F095B4(u64, u64, u64, u64);
u64 F_140F09A98_sub_140F09A41(u64, u64, u64, u64);
u64 F_14095F930_sub_140F09D38(u64, u64, u64, u64);
u64 F_140F08AC0_sub_140F09D38(u64, u64, u64, u64);
u64 F_14095F750_sub_140F0A000(u64, u64, u64, u64);
u64 F_140F0A091_sub_140F0A000(u64, u64, u64, u64);
u64 F_140F0A0A7_sub_140F0A000(u64, u64, u64, u64);
u64 F_14095F750_sub_140F0A0E0(u64, u64, u64, u64);
u64 F_140F0A171_sub_140F0A0E0(u64, u64, u64, u64);
u64 F_140F0A187_sub_140F0A0E0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F0A1C0(u64, u64, u64, u64);
u64 F_140F0A251_sub_140F0A1C0(u64, u64, u64, u64);
u64 F_140F0A267_sub_140F0A1C0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140F0A820(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F0A820(u64, u64, u64, u64);
u64 F_14058E490_sub_140F0A820(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F0A820(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F0A820(u64, u64, u64, u64);
u64 F_14058F130_sub_140F0A820(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F0A820(u64, u64, u64, u64);
u64 F_140590250_sub_140F0A820(u64, u64, u64, u64);
u64 F_140590520_sub_140F0A820(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F0A820(u64, u64, u64, u64);
u64 F_140590B90_sub_140F0A820(u64, u64, u64, u64);
u64 F_140591120_sub_140F0A820(u64, u64, u64, u64);
u64 F_140F0A940_sub_140F0A820(u64, u64, u64, u64);
u64 F_140F0A98F_sub_140F0A820(u64, u64, u64, u64);
u64 F_14058E010_sub_140F12370(u64, u64, u64, u64);
u64 F_140968700_sub_140F12370(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F12370(u64, u64, u64, u64);
u64 F_140F123F8_sub_140F12370(u64, u64, u64, u64);
u64 F_14058E010_sub_140F12684(u64, u64, u64, u64);
u64 F_140592900_sub_140F12684(u64, u64, u64, u64);
u64 F_14095D700_sub_140F12684(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F12684(u64, u64, u64, u64);
u64 F_140963700_sub_140F12684(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F12684(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F12684(u64, u64, u64, u64);
u64 F_140968700_sub_140F12684(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F12684(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F12684(u64, u64, u64, u64);
u64 F_140F12500_sub_140F12684(u64, u64, u64, u64);
u64 F_140F128BA_sub_140F12684(u64, u64, u64, u64);
u64 F_140F128C4_sub_140F12684(u64, u64, u64, u64);
u64 F_140F128F9_sub_140F12684(u64, u64, u64, u64);
u64 F_14058E010_sub_140F128C4(u64, u64, u64, u64);
u64 F_140592900_sub_140F128C4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F128C4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F128C4(u64, u64, u64, u64);
u64 F_140963700_sub_140F128C4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F128C4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F128C4(u64, u64, u64, u64);
u64 F_140968700_sub_140F128C4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F128C4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F128C4(u64, u64, u64, u64);
u64 F_140F12740_sub_140F128C4(u64, u64, u64, u64);
u64 F_140F12AFA_sub_140F128C4(u64, u64, u64, u64);
u64 F_140F12B04_sub_140F128C4(u64, u64, u64, u64);
u64 F_140F12B39_sub_140F128C4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F12B04(u64, u64, u64, u64);
u64 F_14058E490_sub_140F12B04(u64, u64, u64, u64);
u64 F_14058F810_sub_140F12B04(u64, u64, u64, u64);
u64 F_140591120_sub_140F12B04(u64, u64, u64, u64);
u64 F_140592900_sub_140F12B04(u64, u64, u64, u64);
u64 F_14095D700_sub_140F12B04(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F12B04(u64, u64, u64, u64);
u64 F_140963700_sub_140F12B04(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F12B04(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F12B04(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F12B04(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F12B04(u64, u64, u64, u64);
u64 F_140F12980_sub_140F12B04(u64, u64, u64, u64);
u64 F_140F12D04_sub_140F12B04(u64, u64, u64, u64);
u64 F_140F12DCA_sub_140F12B04(u64, u64, u64, u64);
u64 F_140F12DDC_sub_140F12B04(u64, u64, u64, u64);
u64 F_140F12E09_sub_140F12B04(u64, u64, u64, u64);
u64 F_140592900_sub_140F12F39(u64, u64, u64, u64);
u64 F_140F12F79_sub_140F12F39(u64, u64, u64, u64);
u64 F_140592900_sub_140F13209(u64, u64, u64, u64);
u64 F_140F13242_sub_140F13209(u64, u64, u64, u64);
u64 F_14058E010_sub_140F13230(u64, u64, u64, u64);
u64 F_140F1328A_sub_140F13230(u64, u64, u64, u64);
u64 F_14058E010_sub_140F13273(u64, u64, u64, u64);
u64 F_140592900_sub_140F13273(u64, u64, u64, u64);
u64 F_14095D700_sub_140F13273(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F13273(u64, u64, u64, u64);
u64 F_14095F840_sub_140F13273(u64, u64, u64, u64);
u64 F_140963700_sub_140F13273(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F13273(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F13273(u64, u64, u64, u64);
u64 F_140968700_sub_140F13273(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F13273(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F13273(u64, u64, u64, u64);
u64 F_140F13110_sub_140F13273(u64, u64, u64, u64);
u64 F_140F13180_sub_140F13273(u64, u64, u64, u64);
u64 F_140F13272_sub_140F13273(u64, u64, u64, u64);
u64 F_140F13488_sub_140F13273(u64, u64, u64, u64);
u64 F_140F134CA_sub_140F13273(u64, u64, u64, u64);
u64 F_140F134D4_sub_140F13273(u64, u64, u64, u64);
u64 F_140F13509_sub_140F13273(u64, u64, u64, u64);
u64 F_14058E010_sub_140F134D4(u64, u64, u64, u64);
u64 F_140592900_sub_140F134D4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F134D4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F134D4(u64, u64, u64, u64);
u64 F_140963700_sub_140F134D4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F134D4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F134D4(u64, u64, u64, u64);
u64 F_140968700_sub_140F134D4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F134D4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F134D4(u64, u64, u64, u64);
u64 F_140F13350_sub_140F134D4(u64, u64, u64, u64);
u64 F_140F1370A_sub_140F134D4(u64, u64, u64, u64);
u64 F_140F13714_sub_140F134D4(u64, u64, u64, u64);
u64 F_140F13749_sub_140F134D4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F13714(u64, u64, u64, u64);
u64 F_140592900_sub_140F13714(u64, u64, u64, u64);
u64 F_14095D700_sub_140F13714(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F13714(u64, u64, u64, u64);
u64 F_140963700_sub_140F13714(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F13714(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F13714(u64, u64, u64, u64);
u64 F_140968700_sub_140F13714(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F13714(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F13714(u64, u64, u64, u64);
u64 F_140C9CEE0_sub_140F13714(u64, u64, u64, u64);
u64 F_140C9CFA0_sub_140F13714(u64, u64, u64, u64);
u64 F_140F13590_sub_140F13714(u64, u64, u64, u64);
u64 F_140F13950_sub_140F13714(u64, u64, u64, u64);
u64 F_140F139A6_sub_140F13714(u64, u64, u64, u64);
u64 F_140F139B8_sub_140F13714(u64, u64, u64, u64);
u64 F_140F139ED_sub_140F13714(u64, u64, u64, u64);
u64 F_140592900_sub_140F13909(u64, u64, u64, u64);
u64 F_140592900_sub_140F13A20(u64, u64, u64, u64);
u64 F_14095D700_sub_140F13A20(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F13A20(u64, u64, u64, u64);
u64 F_140963700_sub_140F13A20(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F13A20(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F13A20(u64, u64, u64, u64);
u64 F_140F13B58_sub_140F13A20(u64, u64, u64, u64);
u64 F_140F13C0A_sub_140F13A20(u64, u64, u64, u64);
u64 F_140F13C14_sub_140F13A20(u64, u64, u64, u64);
u64 F_140F13C49_sub_140F13A20(u64, u64, u64, u64);
u64 F_140592900_sub_140F13B60(u64, u64, u64, u64);
u64 F_140968700_sub_140F13B60(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F13B60(u64, u64, u64, u64);
u64 F_140F13BC2_sub_140F13B60(u64, u64, u64, u64);
u64 F_140F13BC8_sub_140F13B60(u64, u64, u64, u64);
u64 F_14058E010_sub_140F13E54(u64, u64, u64, u64);
u64 F_140592900_sub_140F13E54(u64, u64, u64, u64);
u64 F_14095D700_sub_140F13E54(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F13E54(u64, u64, u64, u64);
u64 F_140963700_sub_140F13E54(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F13E54(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F13E54(u64, u64, u64, u64);
u64 F_140968700_sub_140F13E54(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F13E54(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F13E54(u64, u64, u64, u64);
u64 F_140F13CD0_sub_140F13E54(u64, u64, u64, u64);
u64 F_140F1408A_sub_140F13E54(u64, u64, u64, u64);
u64 F_140F14094_sub_140F13E54(u64, u64, u64, u64);
u64 F_140F140C9_sub_140F13E54(u64, u64, u64, u64);
u64 F_14058E010_sub_140F14094(u64, u64, u64, u64);
u64 F_14058E490_sub_140F14094(u64, u64, u64, u64);
u64 F_14058F810_sub_140F14094(u64, u64, u64, u64);
u64 F_140591120_sub_140F14094(u64, u64, u64, u64);
u64 F_140592900_sub_140F14094(u64, u64, u64, u64);
u64 F_14095D700_sub_140F14094(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F14094(u64, u64, u64, u64);
u64 F_140963700_sub_140F14094(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F14094(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F14094(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F14094(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F14094(u64, u64, u64, u64);
u64 F_140F13F10_sub_140F14094(u64, u64, u64, u64);
u64 F_140F14294_sub_140F14094(u64, u64, u64, u64);
u64 F_140F1439A_sub_140F14094(u64, u64, u64, u64);
u64 F_140F143AC_sub_140F14094(u64, u64, u64, u64);
u64 F_140F143D9_sub_140F14094(u64, u64, u64, u64);
u64 F_140F145EA_sub_140F144C9(u64, u64, u64, u64);
u64 F_14058E010_sub_140F144E0(u64, u64, u64, u64);
u64 F_140592900_sub_140F144E0(u64, u64, u64, u64);
u64 F_14095F840_sub_140F144E0(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F144E0(u64, u64, u64, u64);
u64 F_140968700_sub_140F144E0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F144E0(u64, u64, u64, u64);
u64 F_140F14470_sub_140F144E0(u64, u64, u64, u64);
u64 F_14095F840_sub_140F14800(u64, u64, u64, u64);
u64 F_140F14720_sub_140F14800(u64, u64, u64, u64);
u64 F_14058E010_sub_140F14834(u64, u64, u64, u64);
u64 F_140592900_sub_140F14834(u64, u64, u64, u64);
u64 F_14095D700_sub_140F14834(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F14834(u64, u64, u64, u64);
u64 F_140963700_sub_140F14834(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F14834(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F14834(u64, u64, u64, u64);
u64 F_140968700_sub_140F14834(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F14834(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F14834(u64, u64, u64, u64);
u64 F_140F146B0_sub_140F14834(u64, u64, u64, u64);
u64 F_140F14A6A_sub_140F14834(u64, u64, u64, u64);
u64 F_140F14A74_sub_140F14834(u64, u64, u64, u64);
u64 F_140F14AA9_sub_140F14834(u64, u64, u64, u64);
u64 F_14058E010_sub_140F14A74(u64, u64, u64, u64);
u64 F_140592900_sub_140F14A74(u64, u64, u64, u64);
u64 F_14095D700_sub_140F14A74(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F14A74(u64, u64, u64, u64);
u64 F_140963700_sub_140F14A74(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F14A74(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F14A74(u64, u64, u64, u64);
u64 F_140968700_sub_140F14A74(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F14A74(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F14A74(u64, u64, u64, u64);
u64 F_140F148F0_sub_140F14A74(u64, u64, u64, u64);
u64 F_140F14CAA_sub_140F14A74(u64, u64, u64, u64);
u64 F_140F14CB4_sub_140F14A74(u64, u64, u64, u64);
u64 F_140F14CE9_sub_140F14A74(u64, u64, u64, u64);
u64 F_140592900_sub_140F14EA9(u64, u64, u64, u64);
u64 F_140F14EF1_sub_140F14EA9(u64, u64, u64, u64);
u64 F_14058E010_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140592900_sub_140F14EF4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F14EF4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F14EF4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140963700_sub_140F14EF4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F14EF4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F14EF4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140F14D70_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140F14DF0_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140F150E9_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140F1528A_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140F1529C_sub_140F14EF4(u64, u64, u64, u64);
u64 F_140F152C9_sub_140F14EF4(u64, u64, u64, u64);
u64 F_14095F930_sub_140F153A0(u64, u64, u64, u64);
u64 F_140F11F70_sub_140F153A0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15750(u64, u64, u64, u64);
u64 F_140F157E1_sub_140F15750(u64, u64, u64, u64);
u64 F_140F157F7_sub_140F15750(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15830(u64, u64, u64, u64);
u64 F_140F158C1_sub_140F15830(u64, u64, u64, u64);
u64 F_140F158D7_sub_140F15830(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15910(u64, u64, u64, u64);
u64 F_140F159A1_sub_140F15910(u64, u64, u64, u64);
u64 F_140F159B7_sub_140F15910(u64, u64, u64, u64);
u64 F_14095F750_sub_140F159F0(u64, u64, u64, u64);
u64 F_140F15A81_sub_140F159F0(u64, u64, u64, u64);
u64 F_140F15A97_sub_140F159F0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15AD0(u64, u64, u64, u64);
u64 F_140F15B61_sub_140F15AD0(u64, u64, u64, u64);
u64 F_140F15B77_sub_140F15AD0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15BB0(u64, u64, u64, u64);
u64 F_140F15C41_sub_140F15BB0(u64, u64, u64, u64);
u64 F_140F15C57_sub_140F15BB0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15C90(u64, u64, u64, u64);
u64 F_140F15D21_sub_140F15C90(u64, u64, u64, u64);
u64 F_140F15D37_sub_140F15C90(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15D70(u64, u64, u64, u64);
u64 F_140F15E01_sub_140F15D70(u64, u64, u64, u64);
u64 F_140F15E17_sub_140F15D70(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15E50(u64, u64, u64, u64);
u64 F_140F15EE1_sub_140F15E50(u64, u64, u64, u64);
u64 F_140F15EF7_sub_140F15E50(u64, u64, u64, u64);
u64 F_14095F750_sub_140F15F30(u64, u64, u64, u64);
u64 F_140F15FC1_sub_140F15F30(u64, u64, u64, u64);
u64 F_140F15FD7_sub_140F15F30(u64, u64, u64, u64);
u64 F_14095F750_sub_140F16010(u64, u64, u64, u64);
u64 F_140F160A1_sub_140F16010(u64, u64, u64, u64);
u64 F_140F160B7_sub_140F16010(u64, u64, u64, u64);
u64 F_14095F750_sub_140F160F0(u64, u64, u64, u64);
u64 F_140F16181_sub_140F160F0(u64, u64, u64, u64);
u64 F_140F16197_sub_140F160F0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F161D0(u64, u64, u64, u64);
u64 F_140F16261_sub_140F161D0(u64, u64, u64, u64);
u64 F_140F16277_sub_140F161D0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F162B0(u64, u64, u64, u64);
u64 F_140F16341_sub_140F162B0(u64, u64, u64, u64);
u64 F_140F16357_sub_140F162B0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F16390(u64, u64, u64, u64);
u64 F_140F16421_sub_140F16390(u64, u64, u64, u64);
u64 F_140F16437_sub_140F16390(u64, u64, u64, u64);
u64 F_14095F750_sub_140F16470(u64, u64, u64, u64);
u64 F_140F16501_sub_140F16470(u64, u64, u64, u64);
u64 F_140F16517_sub_140F16470(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F16550(u64, u64, u64, u64);
u64 F_140591120_sub_140F16550(u64, u64, u64, u64);
u64 F_140F166BE_sub_140F16550(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F165D0(u64, u64, u64, u64);
u64 F_140F166BE_sub_140F165D0(u64, u64, u64, u64);
u64 F_140F17590_sub_140F165D0(u64, u64, u64, u64);
u64 F_140F1DB30_sub_140F165D0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F166F0(u64, u64, u64, u64);
u64 F_140591120_sub_140F166F0(u64, u64, u64, u64);
u64 F_140F1685E_sub_140F166F0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F16890(u64, u64, u64, u64);
u64 F_14058F3F0_sub_140F16890(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F16890(u64, u64, u64, u64);
u64 F_140591120_sub_140F16890(u64, u64, u64, u64);
u64 F_140F16AD0_sub_140F16890(u64, u64, u64, u64);
u64 F_140F16ADD_sub_140F16890(u64, u64, u64, u64);
u64 F_14058E490_sub_140F16AF0(u64, u64, u64, u64);
u64 F_140591120_sub_140F16AF0(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F16AF0(u64, u64, u64, u64);
u64 F_140F16C54_sub_140F16AF0(u64, u64, u64, u64);
u64 F_140F16C72_sub_140F16AF0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F16C46(u64, u64, u64, u64);
u64 F_140F16B80_sub_140F16C46(u64, u64, u64, u64);
u64 F_140F16C94_sub_140F16C46(u64, u64, u64, u64);
u64 F_140591120_sub_140F16EDD(u64, u64, u64, u64);
u64 F_140F16EF8_sub_140F16EDD(u64, u64, u64, u64);
u64 F_14058F700_sub_140F16F10(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F16F10(u64, u64, u64, u64);
u64 F_140F16F82_sub_140F16F10(u64, u64, u64, u64);
extern u8 g_rip_142C21889;
u64 F_14020ACA0_sub_140F170B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F170B0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F170B0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F170B0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F170B0(u64, u64, u64, u64);
u64 F_140590250_sub_140F170B0(u64, u64, u64, u64);
u64 F_140591120_sub_140F170B0(u64, u64, u64, u64);
u64 F_140CA2340_sub_140F170B0(u64, u64, u64, u64);
u64 F_140F17030_sub_140F170B0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F172C0(u64, u64, u64, u64);
u64 F_14058EDD0_sub_140F172C0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F172C0(u64, u64, u64, u64);
u64 F_14058F3F0_sub_140F172C0(u64, u64, u64, u64);
u64 F_14058F700_sub_140F172C0(u64, u64, u64, u64);
u64 F_140590250_sub_140F172C0(u64, u64, u64, u64);
u64 F_140591120_sub_140F172C0(u64, u64, u64, u64);
u64 F_140F17517_sub_140F172C0(u64, u64, u64, u64);
u64 F_140F1A110_sub_140F172C0(u64, u64, u64, u64);
extern u8 g_rip_142C218B9;
u64 F_140F17426_sub_140F173B0(u64, u64, u64, u64);
u64 F_140F174C7_sub_140F173B0(u64, u64, u64, u64);
u64 F_140F176D6_sub_140F17670(u64, u64, u64, u64);
u64 F_14058E490_sub_140F19E80(u64, u64, u64, u64);
u64 F_140590440_sub_140F19E80(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F19E80(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F19E80(u64, u64, u64, u64);
u64 F_140591120_sub_140F19E80(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F19E80(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F19E80(u64, u64, u64, u64);
u64 F_140F19F7D_sub_140F19E80(u64, u64, u64, u64);
u64 F_140F19F8E_sub_140F19E80(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1A010(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1A010(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1A010(u64, u64, u64, u64);
u64 F_140590250_sub_140F1A010(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1A010(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A010(u64, u64, u64, u64);
u64 F_140CA2340_sub_140F1A010(u64, u64, u64, u64);
u64 F_140F1A1F9_sub_140F1A010(u64, u64, u64, u64);
u64 F_140F1A2B0_sub_140F1A010(u64, u64, u64, u64);
u64 F_140F1A2C5_sub_140F1A010(u64, u64, u64, u64);
extern u8 g_rip_1427ABA90;
extern u8 g_rip_1427ABAA0;
u64 F_14058E490_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_140590250_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_140F1A7BF_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_140F1A80B_sub_140F1A6C5(u64, u64, u64, u64);
u64 F_140F1A818_sub_140F1A6C5(u64, u64, u64, u64);
extern u8 g_rip_1427ABB58;
extern u8 g_rip_1427ABB68;
u64 F_1401FE710_sub_140F1B170(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F1B170(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1B170(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1B170(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1B170(u64, u64, u64, u64);
u64 F_14058F130_sub_140F1B170(u64, u64, u64, u64);
u64 F_140590250_sub_140F1B170(u64, u64, u64, u64);
u64 F_140590520_sub_140F1B170(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F1B170(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1B170(u64, u64, u64, u64);
u64 F_140590B90_sub_140F1B170(u64, u64, u64, u64);
u64 F_140591120_sub_140F1B170(u64, u64, u64, u64);
u64 F_140CA2340_sub_140F1B170(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F1B170(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F1B170(u64, u64, u64, u64);
u64 F_140F1B407_sub_140F1B170(u64, u64, u64, u64);
extern u8 g_rip_1427ABBB8;
u64 F_14058E490_sub_140F1B470(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1B470(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1B470(u64, u64, u64, u64);
u64 F_140590250_sub_140F1B470(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1B470(u64, u64, u64, u64);
u64 F_140591120_sub_140F1B470(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F1B470(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F1B470(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F1B470(u64, u64, u64, u64);
u64 F_140F1B569_sub_140F1B470(u64, u64, u64, u64);
u64 F_140F1B599_sub_140F1B470(u64, u64, u64, u64);
u64 F_140F1B5A6_sub_140F1B470(u64, u64, u64, u64);
u64 F_140F1DECB_sub_140F1DE50(u64, u64, u64, u64);
u64 F_140F1DF10_sub_140F1DE50(u64, u64, u64, u64);
extern u8 g_rip_1427ABF20;
extern u8 g_rip_1427ABF30;
u64 F_14020AD90_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_1403827E0_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_14058F130_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140590250_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140590520_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140590B90_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140591120_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140F1F190_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140F1FB0D_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140F1FB1C_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140F1FB4C_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_140F1FB59_sub_140F1F8F0(u64, u64, u64, u64);
u64 F_14095D700_sub_140F20170(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F20170(u64, u64, u64, u64);
u64 F_140963700_sub_140F20170(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F20170(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F20170(u64, u64, u64, u64);
u64 F_140F2040C_sub_140F20170(u64, u64, u64, u64);
u64 F_140F20439_sub_140F20170(u64, u64, u64, u64);
u64 F_140592900_sub_140F2023D(u64, u64, u64, u64);
u64 F_140F202B9_sub_140F2023D(u64, u64, u64, u64);
u64 F_140F203FA_sub_140F2023D(u64, u64, u64, u64);
u64 F_14095D700_sub_140F204B0(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F204B0(u64, u64, u64, u64);
u64 F_140963700_sub_140F204B0(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F204B0(u64, u64, u64, u64);
u64 F_140F206AA_sub_140F204B0(u64, u64, u64, u64);
u64 F_140F206B4_sub_140F204B0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F20860(u64, u64, u64, u64);
u64 F_140592900_sub_140F20860(u64, u64, u64, u64);
u64 F_140F208A2_sub_140F20860(u64, u64, u64, u64);
u64 F_140F208A8_sub_140F20860(u64, u64, u64, u64);
u64 F_14058E010_sub_140F208A2(u64, u64, u64, u64);
u64 F_140592900_sub_140F208A2(u64, u64, u64, u64);
u64 F_14095D700_sub_140F208A2(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F208A2(u64, u64, u64, u64);
u64 F_14095F840_sub_140F208A2(u64, u64, u64, u64);
u64 F_140963700_sub_140F208A2(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F208A2(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F208A2(u64, u64, u64, u64);
u64 F_140968700_sub_140F208A2(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F208A2(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F208A2(u64, u64, u64, u64);
u64 F_140C9CEE0_sub_140F208A2(u64, u64, u64, u64);
u64 F_140F20770_sub_140F208A2(u64, u64, u64, u64);
u64 F_140F207E0_sub_140F208A2(u64, u64, u64, u64);
u64 F_140F20B0C_sub_140F208A2(u64, u64, u64, u64);
u64 F_140F20B5F_sub_140F208A2(u64, u64, u64, u64);
u64 F_140F20B69_sub_140F208A2(u64, u64, u64, u64);
u64 F_140F20B96_sub_140F208A2(u64, u64, u64, u64);
u64 F_140F20B06_sub_140F20AE1(u64, u64, u64, u64);
u64 F_140F20D52_sub_140F20D29(u64, u64, u64, u64);
u64 F_14058E010_sub_140F20D40(u64, u64, u64, u64);
u64 F_140F20D9A_sub_140F20D40(u64, u64, u64, u64);
u64 F_140F21463_sub_140F21471(u64, u64, u64, u64);
u64 F_140F2163A_sub_140F21471(u64, u64, u64, u64);
u64 F_14058E010_sub_140F21D40(u64, u64, u64, u64);
u64 F_140592900_sub_140F21D40(u64, u64, u64, u64);
u64 F_140F21D82_sub_140F21D40(u64, u64, u64, u64);
u64 F_140F21D88_sub_140F21D40(u64, u64, u64, u64);
u64 F_14095F750_sub_140F22280(u64, u64, u64, u64);
u64 F_140F22311_sub_140F22280(u64, u64, u64, u64);
u64 F_140F22327_sub_140F22280(u64, u64, u64, u64);
u64 F_14095F750_sub_140F22360(u64, u64, u64, u64);
u64 F_140F223F1_sub_140F22360(u64, u64, u64, u64);
u64 F_140F22407_sub_140F22360(u64, u64, u64, u64);
u64 F_14095F750_sub_140F22440(u64, u64, u64, u64);
u64 F_140F224D1_sub_140F22440(u64, u64, u64, u64);
u64 F_140F224E7_sub_140F22440(u64, u64, u64, u64);
u64 F_14095F750_sub_140F22520(u64, u64, u64, u64);
u64 F_140F225B1_sub_140F22520(u64, u64, u64, u64);
u64 F_140F225C7_sub_140F22520(u64, u64, u64, u64);
u64 F_14095F750_sub_140F22600(u64, u64, u64, u64);
u64 F_140F22691_sub_140F22600(u64, u64, u64, u64);
u64 F_140F226A7_sub_140F22600(u64, u64, u64, u64);
u64 F_14095F750_sub_140F226E0(u64, u64, u64, u64);
u64 F_140F22771_sub_140F226E0(u64, u64, u64, u64);
u64 F_140F22787_sub_140F226E0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F227C0(u64, u64, u64, u64);
u64 F_140591120_sub_140F227C0(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F227C0(u64, u64, u64, u64);
u64 F_140F229DB_sub_140F227C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F22A00(u64, u64, u64, u64);
u64 F_140F22AE4_sub_140F22A00(u64, u64, u64, u64);
u64 F_14058E490_sub_140F23C40(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F23C40(u64, u64, u64, u64);
u64 F_140F23C8A_sub_140F23C40(u64, u64, u64, u64);
extern u8 g_rip_1427ABF50;
u64 F_14058E490_sub_140F24150(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F24150(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F24150(u64, u64, u64, u64);
u64 F_140590250_sub_140F24150(u64, u64, u64, u64);
u64 F_140591120_sub_140F24150(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140F24150(u64, u64, u64, u64);
u64 F_140CDA210_sub_140F24150(u64, u64, u64, u64);
u64 F_140F2423D_sub_140F24150(u64, u64, u64, u64);
u64 F_14058E010_sub_140F27DB0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F27DB0(u64, u64, u64, u64);
u64 F_14058F810_sub_140F27DB0(u64, u64, u64, u64);
u64 F_140591120_sub_140F27DB0(u64, u64, u64, u64);
u64 F_140592900_sub_140F27DB0(u64, u64, u64, u64);
u64 F_14095D700_sub_140F27DB0(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F27DB0(u64, u64, u64, u64);
u64 F_140963700_sub_140F27DB0(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F27DB0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F27DB0(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F27DB0(u64, u64, u64, u64);
u64 F_140F27F40_sub_140F27DB0(u64, u64, u64, u64);
u64 F_140F2802A_sub_140F27DB0(u64, u64, u64, u64);
u64 F_140F2803C_sub_140F27DB0(u64, u64, u64, u64);
u64 F_140F28069_sub_140F27DB0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F281B0(u64, u64, u64, u64);
u64 F_140968700_sub_140F281B0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F281B0(u64, u64, u64, u64);
u64 F_140F28238_sub_140F281B0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F284C4(u64, u64, u64, u64);
u64 F_140592900_sub_140F284C4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F284C4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F284C4(u64, u64, u64, u64);
u64 F_140963700_sub_140F284C4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F284C4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F284C4(u64, u64, u64, u64);
u64 F_140968700_sub_140F284C4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F284C4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F284C4(u64, u64, u64, u64);
u64 F_140F28340_sub_140F284C4(u64, u64, u64, u64);
u64 F_140F286FA_sub_140F284C4(u64, u64, u64, u64);
u64 F_140F28704_sub_140F284C4(u64, u64, u64, u64);
u64 F_140F28739_sub_140F284C4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F28704(u64, u64, u64, u64);
u64 F_140592900_sub_140F28704(u64, u64, u64, u64);
u64 F_14095D700_sub_140F28704(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F28704(u64, u64, u64, u64);
u64 F_140963700_sub_140F28704(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F28704(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F28704(u64, u64, u64, u64);
u64 F_140968700_sub_140F28704(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F28704(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F28704(u64, u64, u64, u64);
u64 F_140F28580_sub_140F28704(u64, u64, u64, u64);
u64 F_140F2893A_sub_140F28704(u64, u64, u64, u64);
u64 F_140F28944_sub_140F28704(u64, u64, u64, u64);
u64 F_140F28979_sub_140F28704(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F291F0(u64, u64, u64, u64);
u64 F_140590250_sub_140F291F0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F291F0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F2A750(u64, u64, u64, u64);
u64 F_140592900_sub_140F2A750(u64, u64, u64, u64);
u64 F_14095D700_sub_140F2A750(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F2A750(u64, u64, u64, u64);
u64 F_14095F840_sub_140F2A750(u64, u64, u64, u64);
u64 F_140963700_sub_140F2A750(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F2A750(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F2A750(u64, u64, u64, u64);
u64 F_140968700_sub_140F2A750(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F2A750(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F2A750(u64, u64, u64, u64);
u64 F_140F2AB32_sub_140F2A750(u64, u64, u64, u64);
u64 F_140F2AB38_sub_140F2A750(u64, u64, u64, u64);
u64 F_140F2AB7A_sub_140F2A750(u64, u64, u64, u64);
u64 F_140F2AB84_sub_140F2A750(u64, u64, u64, u64);
u64 F_140F2ABB9_sub_140F2A750(u64, u64, u64, u64);
u64 F_14058E010_sub_140F2AB84(u64, u64, u64, u64);
u64 F_14058E490_sub_140F2AB84(u64, u64, u64, u64);
u64 F_14058F540_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140591120_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140592900_sub_140F2AB84(u64, u64, u64, u64);
u64 F_14095D700_sub_140F2AB84(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140963700_sub_140F2AB84(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F2AB84(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140968700_sub_140F2AB84(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F2AB84(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140F2AA00_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140F2ADBC_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140F2AE0F_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140F2AE19_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140F2AE46_sub_140F2AB84(u64, u64, u64, u64);
u64 F_140592900_sub_140F2AD79(u64, u64, u64, u64);
u64 F_140F2ADBC_sub_140F2AD79(u64, u64, u64, u64);
u64 F_14058E010_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140592900_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140963700_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140968700_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140F2AC40_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140F2ACC0_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140F2B04A_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140F2B054_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_140F2B089_sub_140F2ADC4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F2B012(u64, u64, u64, u64);
u64 F_140592900_sub_140F2B012(u64, u64, u64, u64);
u64 F_14095D700_sub_140F2B012(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F2B012(u64, u64, u64, u64);
u64 F_14095F840_sub_140F2B012(u64, u64, u64, u64);
u64 F_140963700_sub_140F2B012(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F2B012(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F2B012(u64, u64, u64, u64);
u64 F_140968700_sub_140F2B012(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F2B012(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F2B012(u64, u64, u64, u64);
u64 F_140F2AED0_sub_140F2B012(u64, u64, u64, u64);
u64 F_140F2AF40_sub_140F2B012(u64, u64, u64, u64);
u64 F_140F2B248_sub_140F2B012(u64, u64, u64, u64);
u64 F_140F2B28A_sub_140F2B012(u64, u64, u64, u64);
u64 F_140F2B294_sub_140F2B012(u64, u64, u64, u64);
u64 F_140F2B2C9_sub_140F2B012(u64, u64, u64, u64);
u64 F_14058E010_sub_140F2B294(u64, u64, u64, u64);
u64 F_140592900_sub_140F2B294(u64, u64, u64, u64);
u64 F_14095D700_sub_140F2B294(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F2B294(u64, u64, u64, u64);
u64 F_140963700_sub_140F2B294(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F2B294(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F2B294(u64, u64, u64, u64);
u64 F_140968700_sub_140F2B294(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F2B294(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F2B294(u64, u64, u64, u64);
u64 F_140F2B110_sub_140F2B294(u64, u64, u64, u64);
u64 F_140F2B4CA_sub_140F2B294(u64, u64, u64, u64);
u64 F_140F2B4D4_sub_140F2B294(u64, u64, u64, u64);
u64 F_140F2B509_sub_140F2B294(u64, u64, u64, u64);
u64 F_14058E010_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_14058E490_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140591120_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140592900_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140963700_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140965670_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140F2B350_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140F2B6D3_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140F2B79A_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140F2B7AC_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140F2B7D9_sub_140F2B4D4(u64, u64, u64, u64);
u64 F_140592900_sub_140F2B909(u64, u64, u64, u64);
u64 F_140F2B949_sub_140F2B909(u64, u64, u64, u64);
u64 F_14095F750_sub_140F2BF50(u64, u64, u64, u64);
u64 F_140F2BFE1_sub_140F2BF50(u64, u64, u64, u64);
u64 F_140F2BFF7_sub_140F2BF50(u64, u64, u64, u64);
u64 F_14095F750_sub_140F2C030(u64, u64, u64, u64);
u64 F_140F2C0C1_sub_140F2C030(u64, u64, u64, u64);
u64 F_140F2C0D7_sub_140F2C030(u64, u64, u64, u64);
u64 F_14095F750_sub_140F2C110(u64, u64, u64, u64);
u64 F_140F2C1A1_sub_140F2C110(u64, u64, u64, u64);
u64 F_140F2C1B7_sub_140F2C110(u64, u64, u64, u64);
u64 F_140F31DB9_sub_140F31A20(u64, u64, u64, u64);
u64 F_140F4EE3E_sub_140F31A54(u64, u64, u64, u64);
u64 F_140F3A170_sub_140F3A120(u64, u64, u64, u64);
u64 F_140F3A17E_sub_140F3A133(u64, u64, u64, u64);
u64 F_140F3A186_sub_140F3A13B(u64, u64, u64, u64);
u64 F_140F3A2DE_sub_140F3A2A5(u64, u64, u64, u64);
u64 F_140F3A311_sub_140F3A2A5(u64, u64, u64, u64);
u64 F_140F4062D_sub_140F3A2A5(u64, u64, u64, u64);
u64 F_140592900_sub_140F3C530(u64, u64, u64, u64);
u64 F_140F3C5C9_sub_140F3C530(u64, u64, u64, u64);
u64 F_140F3C6FA_sub_140F3C530(u64, u64, u64, u64);
u64 F_14058F810_sub_140F3CB60(u64, u64, u64, u64);
u64 F_140591120_sub_140F3CB60(u64, u64, u64, u64);
u64 F_140968700_sub_140F3CB60(u64, u64, u64, u64);
u64 F_140F3CBDB_sub_140F3CB60(u64, u64, u64, u64);
u64 F_140F3CDF1_sub_140F3CDD5(u64, u64, u64, u64);
u64 F_14095D700_sub_140F3D080(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F3D080(u64, u64, u64, u64);
u64 F_140963700_sub_140F3D080(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F3D080(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F3D080(u64, u64, u64, u64);
u64 F_140F3D2EB_sub_140F3D080(u64, u64, u64, u64);
u64 F_140F3D2FD_sub_140F3D080(u64, u64, u64, u64);
u64 F_140F3D32A_sub_140F3D080(u64, u64, u64, u64);
u64 F_14095F930_sub_140F3D400(u64, u64, u64, u64);
u64 F_140F3D070_sub_140F3D400(u64, u64, u64, u64);
u64 F_140F3D9F5_sub_140F3D890(u64, u64, u64, u64);
u64 F_140F3DA17_sub_140F3D890(u64, u64, u64, u64);
extern u8 g_rip_181485EA0;
u64 F_140F3D8A1_sub_140F3D9F0(u64, u64, u64, u64);
u64 F_1417D2350_sub_140F3D9F0(u64, u64, u64, u64);
extern u8 g_rip_142C21940;
extern u8 g_rip_142C21941;
u64 F_140F3DB57_sub_140F3DA4A(u64, u64, u64, u64);
u64 F_140F3DB6E_sub_140F3DA4A(u64, u64, u64, u64);
u64 F_140F3DB76_sub_140F3DA4A(u64, u64, u64, u64);
u64 F_140F41BF0_sub_140F3DA4A(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F3DB60(u64, u64, u64, u64);
u64 F_140F3D890_sub_140F3DB60(u64, u64, u64, u64);
u64 F_140F3DC23_sub_140F3DB60(u64, u64, u64, u64);
u64 F_140F49426_sub_140F3DB60(u64, u64, u64, u64);
u64 F_14058F700_sub_140F3DF76(u64, u64, u64, u64);
u64 F_140590200_sub_140F3DF76(u64, u64, u64, u64);
u64 F_140591120_sub_140F3DF76(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F3DF76(u64, u64, u64, u64);
u64 F_140F3DFF1_sub_140F3DF76(u64, u64, u64, u64);
u64 F_140F3E5D0_sub_140F3DF76(u64, u64, u64, u64);

u64 sub_140F00050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rbp = (u64)(r8);
    rcx = (u64)(rsp + 0x40);
    rax = F_14095F750_sub_140F00050(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0008A;
    rsi = (u64)(u32)((u32)(rbx));
    goto L_140F000F9;
    L_140F0008A:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdi)));
    zf = ((u64)(((rax) ^ (rdi))) == 0); sf = ((u64)(((rax) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rsi = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F000F1;
    L_140F000E0:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F000F1;
    rsi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F000E0;
    L_140F000F1:;
    rsi = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0010B;
    L_140F000F9:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F0010B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_140F0018A_sub_140F00050(rcx, rdx, r8, r9);
    L_140F0010B:;
    r8 = (u64)(rsp + 0x98);
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x30);
    rax = F_141A2D110_sub_140F00050(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    return rax;
}

u64 sub_140F00880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsi));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(u32)((u32)(rax));
    rsi = (u64)(rdi + rcx*4);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F008F6_sub_140F00880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_140F00F4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rcx*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rcx*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 5) = (u8)(((*(u8*)(rax + 5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) goto L_140F00F65;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140F00F65:;
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    *(u16*)(rsp + 0x90) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_140F04AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_142790A60));
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    r8 = (u64)(u32)(0xffffd8eeULL);
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[10]);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AA980));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04B29;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04AB0(rcx, rdx, r8, r9);
    goto L_140F04B31;
    L_140F04B29:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F04AB0(rcx, rdx, r8, r9);
    L_140F04B31:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425EC808));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AA980));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F04AB0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04BB2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04AB0(rcx, rdx, r8, r9);
    goto L_140F04BBA;
    L_140F04BB2:;
    xmm[1] = (u64)(xmm[6]);
    rax = F_14058F7F0_sub_140F04AB0(rcx, rdx, r8, r9);
    L_140F04BBA:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427754E8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AA980));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F04AB0(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(&g_rip_1426D8850));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04C3B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04AB0(rcx, rdx, r8, r9);
    goto L_140F04C43;
    L_140F04C3B:;
    xmm[1] = (u64)(xmm[7]);
    rax = F_14058F7F0_sub_140F04AB0(rcx, rdx, r8, r9);
    L_140F04C43:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1426E8C58));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AA980));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F04AB0(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(&g_rip_1426D98D8));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04CC5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04AB0(rcx, rdx, r8, r9);
    goto L_140F04CCE;
    L_140F04CC5:;
    xmm[1] = (u64)(xmm[8]);
    rax = F_14058F7F0_sub_140F04AB0(rcx, rdx, r8, r9);
    L_140F04CCE:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AA998));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AA980));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04D47;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04AB0(rcx, rdx, r8, r9);
    goto L_140F04D54;
    L_140F04D47:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427980B0));
    rax = F_14058F7F0_sub_140F04AB0(rcx, rdx, r8, r9);
    L_140F04D54:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AA9A8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AA980));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04DCD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04AB0(rcx, rdx, r8, r9);
    goto L_140F04DDA;
    L_140F04DCD:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427980E8));
    rax = F_14058F7F0_sub_140F04AB0(rcx, rdx, r8, r9);
    L_140F04DDA:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AA9C0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F04AB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AA980));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F04AB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F04AB0(rcx, rdx, r8, r9);
    xmm[10] = (u64)(*(u16*)(&g_rip_142799020));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F04E5C_sub_140F04AB0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F08CB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F08B30_sub_140F08CB4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F08CB4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F08CB4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F08F29_sub_140F08CB4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xd712f720c984df95ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F08CB4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F08EF4_sub_140F08CB4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F08CB4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F08CB4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F08CB4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F08DB3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F08DC7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F08DB3;
    L_140F08DC7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F08EEA_sub_140F08CB4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F08E38;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F08E38;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F08CB4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F08E38;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F08E38;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F08E38;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F08CB4(rcx, rdx, r8, r9);
    L_140F08E38:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F08CB4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F08CB4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F08EA8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F08EA8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F08CB4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F08EA2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F08EA2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F08EA2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F08CB4(rcx, rdx, r8, r9);
    L_140F08EA2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F08EA8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F08EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + rbx*8)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax - 0x7d) = (u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F08EEA;
    L_140F08ED2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F08DE0_sub_140F08EC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F08ED2;
    L_140F08EEA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F08EC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F08EF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F08D70_sub_140F08EF4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F08EF4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F08EF4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F09169_sub_140F08EF4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x9fff6b53f693b08bULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F08EF4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F09134_sub_140F08EF4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F08EF4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F08EF4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F08EF4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F08FF3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09007;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F08FF3;
    L_140F09007:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F0912A_sub_140F08EF4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F09078;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09078;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F08EF4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F09078;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09078;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F09078;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F08EF4(rcx, rdx, r8, r9);
    L_140F09078:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F08EF4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F08EF4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F090E8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F090E8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F08EF4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F090E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F090E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F090E2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F08EF4(rcx, rdx, r8, r9);
    L_140F090E2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F090E8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F09100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(r11)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax - 0x7d) = (u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F0912A;
    L_140F09112:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F09020_sub_140F09100(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F09112;
    L_140F0912A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F09100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F09134(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F08FB0_sub_140F09134(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F09134(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F09134(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F093A9_sub_140F09134(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xae0eb1a02cfeb3ddULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F09134(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F09374_sub_140F09134(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F09134(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F09134(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F09134(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F09233:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09247;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F09233;
    L_140F09247:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F0936A_sub_140F09134(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F092B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F092B8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F09134(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F092B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F092B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F092B8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F09134(rcx, rdx, r8, r9);
    L_140F092B8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F09134(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F09134(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F09328;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09328;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F09134(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F09322;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09322;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F09322;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F09134(rcx, rdx, r8, r9);
    L_140F09322:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F09328:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F09569(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F095B1_sub_140F09569(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F09569(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    return rax;
}

u64 sub_140F095B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1db358fULL)));
    zf = ((u32)((((u32)(rax)) + (0x1db358fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1db358fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F095CC;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F095CC:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F095F8;
    L_140F095E0:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F094B0_sub_140F095B4(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F095E0;
    L_140F095F8:;
    r12 = (u64)(*(u16*)(rsp + 0x230));
    rdi = (u64)(0xaacfae50f71818b8ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F095B4(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F09430_sub_140F095B4(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rsi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x238));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F095B4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x208ULL)));
    zf = ((u64)(((rsp) + (0x208ULL))) == 0); sf = ((u64)(((rsp) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x488648a7) = (u8)(((*(u8*)(rdi + 0x488648a7)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x488648a7)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x488648a7)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F095B4(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r12)));
    zf = ((u64)(((rdi) + (r12))) == 0); sf = ((u64)(((rdi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x258) = (u16)(rdi);
    { u64 _a = (u64)(r12), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F09938_sub_140F095B4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    *(u16*)(rsp + 0x208) = (u16)(r14);
    r14 = (u64)(0xcf2930fc74d95258ULL);
    *(u16*)(rsp + 0x200) = (u16)(r15);
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F095B4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F0990B_sub_140F095B4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F095B4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F095B4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r12));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r14);
    rax = F_14095F6D0_sub_140F095B4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F09715:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09729;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F09715;
    L_140F09729:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F098F9_sub_140F095B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    *(u16*)(rsp + 0x250) = (u16)(rsi);
    rbp = (u64)(*(u16*)(&g_rip_142CBCB40));
    rdi = (u64)(r13 + 8);
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F097A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F097A2;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F095B4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F097A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F097A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F097A2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F095B4(rcx, rdx, r8, r9);
    L_140F097A2:;
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(r14);
    return rax;
}

u64 sub_140F09A41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) return F_140F09A98_sub_140F09A41(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F09A98_sub_140F09A41(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F09D38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x48) = (u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F08AC0_sub_140F09D38(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F09D38(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F0A000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F0A000(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F0A0A7_sub_140F0A000(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F0A091_sub_140F0A000(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F0A0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F0A0E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F0A187_sub_140F0A0E0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F0A171_sub_140F0A0E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F0A1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F0A1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F0A267_sub_140F0A1C0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F0A251_sub_140F0A1C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F0A820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058ECE0_sub_140F0A820(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F0A820(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F0A820(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F0A84F;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F0A820(rcx, rdx, r8, r9);
    goto L_140F0A911;
    L_140F0A84F:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F130_sub_140F0A820(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A8E1;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rbp);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FFE10_sub_140F0A820(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F0A887;
    rbp = (u64)(rdi);
    goto L_140F0A8A1;
    L_140F0A887:;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    r9 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058F6B0_sub_140F0A820(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    L_140F0A8A1:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A8CA;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F0A820(rcx, rdx, r8, r9);
    L_140F0A8CA:;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F0A820(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x98));
    goto L_140F0A911;
    L_140F0A8E1:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F0A820(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0A903;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A820(rcx, rdx, r8, r9);
    goto L_140F0A911;
    L_140F0A903:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590520_sub_140F0A820(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140F0A911:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F0A820(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F0A820(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F0A940_sub_140F0A820(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F0A820(rcx, rdx, r8, r9);
    return F_140F0A98F_sub_140F0A820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F12370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F12388;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F12370(rcx, rdx, r8, r9);
    L_140F12388:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F12370(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F12370(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F123F8_sub_140F12370(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F12684(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F12500_sub_140F12684(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F12684(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F12684(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F128F9_sub_140F12684(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xcf880bd0bba4a4a3ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F12684(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F128C4_sub_140F12684(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F12684(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F12684(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F12684(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F12783:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12797;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F12783;
    L_140F12797:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F128BA_sub_140F12684(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F12808;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12808;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F12684(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F12808;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12808;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F12808;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F12684(rcx, rdx, r8, r9);
    L_140F12808:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F12684(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F12684(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F12878;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12878;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F12684(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F12872;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12872;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F12872;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F12684(rcx, rdx, r8, r9);
    L_140F12872:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F12878:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F128C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F12740_sub_140F128C4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F128C4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F128C4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F12B39_sub_140F128C4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xf8501997c14cf754ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F128C4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F12B04_sub_140F128C4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F128C4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F128C4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F128C4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F129C3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F129D7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F129C3;
    L_140F129D7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F12AFA_sub_140F128C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F12A48;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12A48;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F128C4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F12A48;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12A48;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F12A48;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F128C4(rcx, rdx, r8, r9);
    L_140F12A48:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F128C4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F128C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F12AB8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12AB8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F128C4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F12AB2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12AB2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F12AB2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F128C4(rcx, rdx, r8, r9);
    L_140F12AB2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F12AB8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F12B04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F12980_sub_140F12B04(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F12B04(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F12B04(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r15)));
    zf = ((u64)(((r13) + (r15))) == 0); sf = ((u64)(((r13) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r15), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F12E09_sub_140F12B04(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0x216ceac6ab6c5fbfULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F12B04(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F12DDC_sub_140F12B04(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F12B04(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F12B04(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F12B04(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F12C03:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12C17;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F12C03;
    L_140F12C17:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F12DCA_sub_140F12B04(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0x216ceac6ab6c5fbfULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F12C99;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12C99;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F12B04(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F12C99;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F12C99;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F12C99;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F12B04(rcx, rdx, r8, r9);
    L_140F12C99:;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F12B04(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F12B04(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F12CD2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F12B04(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F12CE0;
    L_140F12CD2:;
    rdx = (u64)(*(u16*)(r12));
    rax = F_14058F810_sub_140F12B04(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_140F12CE0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F12B04(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F12D04_sub_140F12B04(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F12F39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_140F12F79_sub_140F12F39(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbp);
    rax = F_140592900_sub_140F12F39(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    return rax;
}

u64 sub_140F13209(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F13209(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13242_sub_140F13209(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F13230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1da9930ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140F13242;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F13230(rcx, rdx, r8, r9);
    L_140F13242:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F13264;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F13264:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F1328A_sub_140F13230(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F13273(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(rsp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F13180_sub_140F13273(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F13272_sub_140F13273(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F13273(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F13110_sub_140F13273(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F13273(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F13273(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F13509_sub_140F13273(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x1f7f96f317779d6dULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F13273(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F134D4_sub_140F13273(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F13273(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F13273(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F13273(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F13393:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F133A7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F13393;
    L_140F133A7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F134CA_sub_140F13273(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F13418;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13418;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F13273(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F13418;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13418;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F13418;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F13273(rcx, rdx, r8, r9);
    L_140F13418:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F13273(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F13273(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13488_sub_140F13273(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F13488_sub_140F13273(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F13273(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F13482;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13482;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F13482;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F13273(rcx, rdx, r8, r9);
    L_140F13482:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    return rax;
}

u64 sub_140F134D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F13350_sub_140F134D4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F134D4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F134D4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F13749_sub_140F134D4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xfa9806578e03c207ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F134D4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13714_sub_140F134D4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F134D4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F134D4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F134D4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F135D3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F135E7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F135D3;
    L_140F135E7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F1370A_sub_140F134D4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F13658;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13658;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F134D4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F13658;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13658;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F13658;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F134D4(rcx, rdx, r8, r9);
    L_140F13658:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F134D4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F134D4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F136C8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F136C8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F134D4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F136C2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F136C2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F136C2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F134D4(rcx, rdx, r8, r9);
    L_140F136C2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F136C8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F13714(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F13590_sub_140F13714(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F13714(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x230ULL)));
    zf = ((u64)(rsp) == (u64)(0x230ULL)); cf = ((u64)(rsp) < (u64)(0x230ULL)); sf = ((u64)(((rsp) - (0x230ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F13714(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r15)));
    zf = ((u64)(((r13) + (r15))) == 0); sf = ((u64)(((r13) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x268) = (u16)(r13);
    { u64 _a = (u64)(r15), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F139ED_sub_140F13714(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x228) = (u16)(rbp);
    *(u16*)(rsp + 0x220) = (u16)(rsi);
    *(u16*)(rsp + 0x218) = (u16)(rdi);
    rdi = (u64)(0xe692f640a0a963aeULL);
    *(u16*)(rsp + 0x210) = (u16)(r12);
    *(u16*)(rsp + 0x208) = (u16)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F13714(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F139B8_sub_140F13714(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F13714(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    r14 = (u64)(rax);
    rax = F_140963700_sub_140F13714(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140F13714(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F13823:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13837;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F13823;
    L_140F13837:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F139A6_sub_140F13714(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x258));
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    *(u16*)(rsp + 0x260) = (u16)(r14);
    rbp = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F138B9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F138B9;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(r14);
    rax = F_140592900_sub_140F13714(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F138B9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F138B9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F138B9;
    rcx = (u64)(r14);
    rax = F_14058E010_sub_140F13714(rcx, rdx, r8, r9);
    L_140F138B9:;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(r14);
    rax = F_1409693E0_sub_140F13714(rcx, rdx, r8, r9);
    rdx = (u64)(r13);
    rcx = (u64)(rsp + 0x260);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_140C9CFA0_sub_140F13714(rcx, rdx, r8, r9);
    rdx = (u64)(r13 + 4);
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x260);
    rax = F_140C9CEE0_sub_140F13714(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r14);
    rdx = (u64)(u32)(rdi + rax);
    rax = F_140968700_sub_140F13714(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13950_sub_140F13714(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F13909(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1da923dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rbp + 0x3f) = (u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_140592900_sub_140F13909(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rbp);
    return rax;
}

u64 sub_140F13A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F13A20(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F13C49_sub_140F13A20(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xa1c940585b533ac0ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F13A20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13C14_sub_140F13A20(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F13A20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F13A20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F13A20(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F13AD3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13AE7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F13AD3;
    L_140F13AE7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F13C0A_sub_140F13A20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) return F_140F13B58_sub_140F13A20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F13B58_sub_140F13A20(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F13A20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13B58_sub_140F13A20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F13B58_sub_140F13A20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    return rax;
}

u64 sub_140F13B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1409693E0_sub_140F13B60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F13B60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13BC8_sub_140F13B60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F13BC8_sub_140F13B60(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F13B60(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F13BC2_sub_140F13B60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F13E54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F13CD0_sub_140F13E54(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F13E54(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F13E54(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F140C9_sub_140F13E54(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x30693efa313167b1ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F13E54(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F14094_sub_140F13E54(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F13E54(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F13E54(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F13E54(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F13F53:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13F67;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F13F53;
    L_140F13F67:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F1408A_sub_140F13E54(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F13FD8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13FD8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F13E54(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F13FD8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F13FD8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F13FD8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F13E54(rcx, rdx, r8, r9);
    L_140F13FD8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F13E54(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F13E54(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14048;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14048;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F13E54(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14042;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14042;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F14042;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F13E54(rcx, rdx, r8, r9);
    L_140F14042:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F14048:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F14094(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F13F10_sub_140F14094(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F14094(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F14094(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r12)));
    zf = ((u64)(((r13) + (r12))) == 0); sf = ((u64)(((r13) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r12), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F143D9_sub_140F14094(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0x585e58785213f8a7ULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F14094(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F143AC_sub_140F14094(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F14094(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F14094(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r12));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F14094(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F14195:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F141A9;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F14195;
    L_140F141A9:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F1439A_sub_140F14094(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0x585e58785213f8a7ULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F14229;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14229;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F14094(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14229;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14229;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F14229;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F14094(rcx, rdx, r8, r9);
    L_140F14229:;
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F14094(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F14094(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F14263;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F14094(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F14270;
    L_140F14263:;
    rdx = (u64)(*(u16*)(r15));
    rax = F_14058F810_sub_140F14094(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_140F14270:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F14094(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F14294_sub_140F14094(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F144C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F145EA_sub_140F144C9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    return rax;
}

u64 sub_140F144E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F144E0:;
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F14538;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14538;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F144E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14538;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14538;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F14538;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F144E0(rcx, rdx, r8, r9);
    L_140F14538:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F144E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F144E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F145A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F145A8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F144E0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F145A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F145A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F145A2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F144E0(rcx, rdx, r8, r9);
    L_140F145A2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F145A8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F145C4;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F145C4:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F145EA;
    L_140F145D2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F144E0;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F145D2;
    L_140F145EA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F144E0(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F14470_sub_140F144E0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F144E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F14800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL) - (cf ? 1 : 0)));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F1482A;
    L_140F14812:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F14720_sub_140F14800(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F14812;
    L_140F1482A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F14800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F14834(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F146B0_sub_140F14834(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F14834(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F14834(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F14AA9_sub_140F14834(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xc87f0a62b86a8a33ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F14834(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F14A74_sub_140F14834(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F14834(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F14834(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F14834(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F14933:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14947;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F14933;
    L_140F14947:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F14A6A_sub_140F14834(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F149B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F149B8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F14834(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F149B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F149B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F149B8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F14834(rcx, rdx, r8, r9);
    L_140F149B8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F14834(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F14834(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14A28;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14A28;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F14834(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14A22;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14A22;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F14A22;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F14834(rcx, rdx, r8, r9);
    L_140F14A22:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F14A28:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F14A74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F148F0_sub_140F14A74(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F14A74(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F14A74(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F14CE9_sub_140F14A74(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x606cdadc4b16f432ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F14A74(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F14CB4_sub_140F14A74(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F14A74(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F14A74(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F14A74(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F14B73:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14B87;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F14B73;
    L_140F14B87:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F14CAA_sub_140F14A74(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F14BF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14BF8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F14A74(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14BF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14BF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F14BF8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F14A74(rcx, rdx, r8, r9);
    L_140F14BF8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F14A74(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F14A74(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14C68;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14C68;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F14A74(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F14C62;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F14C62;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F14C62;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F14A74(rcx, rdx, r8, r9);
    L_140F14C62:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F14C68:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F14EA9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F14EF1_sub_140F14EA9(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F14EA9(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    return rax;
}

u64 sub_140F14EF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1da7c4fULL)));
    zf = ((u32)((((u32)(rax)) + (0x1da7c4fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1da7c4fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F14F0C;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F14F0C:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F14F38;
    L_140F14F20:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F14DF0_sub_140F14EF4(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F14F20;
    L_140F14F38:;
    r12 = (u64)(*(u16*)(rsp + 0x230));
    rdi = (u64)(0x22422d6cb4e00547ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F14EF4(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F14D70_sub_140F14EF4(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rsi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x238));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F14EF4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x208ULL)));
    zf = ((u64)(((rsp) + (0x208ULL))) == 0); sf = ((u64)(((rsp) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rdx = (u64)(u32)(0x8948e122ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F14EF4(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r12)));
    zf = ((u64)(((r13) + (r12))) == 0); sf = ((u64)(((r13) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r12), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F152C9_sub_140F14EF4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0xe2a64beedd33a024ULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F14EF4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F1529C_sub_140F14EF4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F14EF4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F14EF4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r12));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F14EF4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F15055:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F15069;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F15055;
    L_140F15069:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F1528A_sub_140F14EF4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0xe2a64beedd33a024ULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) return F_140F150E9_sub_140F14EF4(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F150E9_sub_140F14EF4(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F14EF4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F150E9_sub_140F14EF4(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F150E9_sub_140F14EF4(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) return F_140F150E9_sub_140F14EF4(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F14EF4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F153A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1e0b5efULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rdi + rcx + 0x48) = (u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F11F70_sub_140F153A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F153A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F15750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15750(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F157F7_sub_140F15750(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F157E1_sub_140F15750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15830(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F158D7_sub_140F15830(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F158C1_sub_140F15830(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15910(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F159B7_sub_140F15910(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F159A1_sub_140F15910(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F159F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F159F0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15A97_sub_140F159F0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15A81_sub_140F159F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15AD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15B77_sub_140F15AD0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15B61_sub_140F15AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15BB0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15C57_sub_140F15BB0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15C41_sub_140F15BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15C90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15D37_sub_140F15C90(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15D21_sub_140F15C90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15D70(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15E17_sub_140F15D70(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15E01_sub_140F15D70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15E50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15EF7_sub_140F15E50(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15EE1_sub_140F15E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F15F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F15F30(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15FD7_sub_140F15F30(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F15FC1_sub_140F15F30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F16010(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F160B7_sub_140F16010(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F160A1_sub_140F16010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F160F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F160F0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16197_sub_140F160F0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16181_sub_140F160F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F161D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F161D0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16277_sub_140F161D0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16261_sub_140F161D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F162B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F162B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16357_sub_140F162B0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16341_sub_140F162B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F16390(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16437_sub_140F16390(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16421_sub_140F16390(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F16470(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16517_sub_140F16470(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16501_sub_140F16470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rbp = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1405906D0_sub_140F16550(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1658F;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rsi) = (u16)((u32)(rax));
    r11 = (u64)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F1658F:;
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1405906D0_sub_140F16550(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140F165B8;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp);
    r11 = (u64)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F16550(rcx, rdx, r8, r9);
    L_140F165B8:;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140F166BE_sub_140F16550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F165D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rsi));
    rdx = (u64)(rsp + 0x20);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x50) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = F_140F17590_sub_140F165D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x18));
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F1662B;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16618;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x38);
    rax = F_140F1DB30_sub_140F165D0(rcx, rdx, r8, r9);
    goto L_140F1666A;
    L_140F16618:;
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_140F17590_sub_140F165D0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    goto L_140F1666A;
    L_140F1662B:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F16690;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x38);
    rax = F_140F17590_sub_140F165D0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x50) = (u8)(1ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F16666;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F16666;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C21888));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F165D0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r14);
    L_140F16666:;
    *(u8*)(rbx + 0x18) = (u8)((u8)(r14));
    L_140F1666A:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F16690;
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F16690;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142C21888));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F165D0(rcx, rdx, r8, r9);
    L_140F16690:;
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F166BE_sub_140F165D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142C21888));
    return rax;
}

u64 sub_140F166F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rbp = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1405906D0_sub_140F166F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1672F;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rsi) = (u16)((u32)(rax));
    r11 = (u64)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F1672F:;
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1405906D0_sub_140F166F0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140F16758;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp);
    r11 = (u64)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F166F0(rcx, rdx, r8, r9);
    L_140F16758:;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140F1685E_sub_140F166F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    rdx = (u64)(rsp + 0x20);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x50) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    return rax;
}

u64 sub_140F16890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(u32)((u32)(r9));
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(r8);
    rax = F_1405906D0_sub_140F16890(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F168DB;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F16ADD_sub_140F16890(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F16890(rcx, rdx, r8, r9);
    L_140F168DB:;
    rdx = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(*(u16*)(r14));
    rax = F_1405906D0_sub_140F16890(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140F16900;
    rdx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F16890(rcx, rdx, r8, r9);
    L_140F16900:;
    rdx = (u64)(u32)(2ULL);
    rax = F_14058E490_sub_140F16890(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16927;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F16890(rcx, rdx, r8, r9);
    L_140F16927:;
    rdx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rsp + 0xa8) = (u16)(rbp);
    *(u16*)(rsp + 0x60) = (u16)(r13);
    rax = F_14058F3F0_sub_140F16890(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F16AD0_sub_140F16890(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    return rax;
}

u64 sub_140F16AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rcx));
    if (zf) return F_140F16C72_sub_140F16AF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14058E490_sub_140F16AF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F16B3E;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F16AF0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F16B3E:;
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_140C98EE0_sub_140F16AF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(u32)((u32)(rax));
    r14 = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F16C54_sub_140F16AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16C46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F16B80_sub_140F16C46(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14058E490_sub_140F16C46(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F16C94_sub_140F16C46(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F16EDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_140F16EF8_sub_140F16EDD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F16EDD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F16F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_140C98EE0_sub_140F16F10(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r15));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 8));
    r14 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rcx + rcx*4);
    rbp = (u64)(rdi + rdx*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F16F82_sub_140F16F10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F700_sub_140F16F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F170B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x38);
    rax = F_140CA2340_sub_140F170B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F170B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F170B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F170EB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F170B0(rcx, rdx, r8, r9);
    goto L_140F17131;
    L_140F170EB:;
    r8 = (u64)((u64)(&g_rip_1427A52D8));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058ECE0_sub_140F170B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F170B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x70);
    rax = (u64)(rsp + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = F_140CA2340_sub_140F170B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F170B0(rcx, rdx, r8, r9);
    L_140F17131:;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_140590250_sub_140F170B0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(0x7fffffffffffffffULL);
    r8 = (u64)(r10);
    r8 = (u64)(((r8) & (rsi)));
    zf = ((u64)(((r8) & (rsi))) == 0); sf = ((u64)(((r8) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F17260;
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140F17260;
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142C21889));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21888));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F171D6;
    L_140F171C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F171C0;
    L_140F171D6:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C21888));
    rax = F_14020ACA0_sub_140F170B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    r9 = (u64)(rcx + rdx*8);
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F17236;
    L_140F17220:;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rdx);
    r8 = (u64)(r8 + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F17220;
    rcx = (u64)(*(u16*)(rdi));
    L_140F17236:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140F17256;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C21888));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F170B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140F17256:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_140F17260:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F1727C;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    L_140F1727C:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 8) = (u16)(rax);
    { u64 _a = (u64)(rbp), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_140F17030_sub_140F170B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(r15) = (u16)((*(u16*)(r15)) + 1); zf = ((u16)(*(u16*)(r15)) == 0);
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140F172C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(2ULL);
    rbx = (u64)(r9);
    r12 = (u64)(r8);
    rax = F_14058E490_sub_140F172C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F17303;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F172C0(rcx, rdx, r8, r9);
    L_140F17303:;
    rdx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    *(u16*)(rsp + 0x90) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    rax = F_14058F3F0_sub_140F172C0(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rax);
    rdi = (u64)(u32)((u32)(r13));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F17517_sub_140F172C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_1425E1615));
    rsi = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(rdi + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    rax = F_14058F700_sub_140F172C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(*(u16*)(r14));
    rax = F_14058EDD0_sub_140F172C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = F_14058EE00_sub_140F172C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(r12);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_140F1A110_sub_140F172C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_140590250_sub_140F172C0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(r10);
    return rax;
}

u64 sub_140F173B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_140F174C7_sub_140F173B0(rcx, rdx, r8, r9);
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142C218B9));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C218B8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F17426_sub_140F173B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_140F17670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rcx);
    *(u16*)(rsi + 8) = (u16)(rcx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140F176D6_sub_140F17670(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    r8 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140F19E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140591120_sub_140F19E80(rcx, rdx, r8, r9);
    goto L_140F19ED8;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F19E80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F19EA5;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F19E80(rcx, rdx, r8, r9);
    goto L_140F19ED8;
    L_140F19EA5:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F19E80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F19EC7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F19E80(rcx, rdx, r8, r9);
    goto L_140F19ED8;
    L_140F19EC7:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F19E80(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    L_140F19ED8:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F19E80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F19EF3;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F19E80(rcx, rdx, r8, r9);
    goto L_140F19F24;
    L_140F19EF3:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F19E80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F19F12;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F19E80(rcx, rdx, r8, r9);
    goto L_140F19F24;
    L_140F19F12:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140F19E80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(r14 + 8) = (u8)((u8)(rax));
    L_140F19F24:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F19E80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F19F3F;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F19E80(rcx, rdx, r8, r9);
    return F_140F19F8E_sub_140F19E80(rcx, rdx, r8, r9);
    L_140F19F3F:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F19E80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F19F5B;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F19E80(rcx, rdx, r8, r9);
    return F_140F19F8E_sub_140F19E80(rcx, rdx, r8, r9);
    L_140F19F5B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F19E80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F19F7D_sub_140F19E80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F1A010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A053;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A010(rcx, rdx, r8, r9);
    goto L_140F1A094;
    L_140F1A053:;
    r8 = (u64)((u64)(&g_rip_14269F570));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A010(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140F1A010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A010(rcx, rdx, r8, r9);
    L_140F1A094:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A0B6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A010(rcx, rdx, r8, r9);
    goto L_140F1A0FB;
    L_140F1A0B6:;
    r8 = (u64)((u64)(&g_rip_1427A52D8));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A010(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140F1A010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A010(rcx, rdx, r8, r9);
    L_140F1A0FB:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A14D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A010(rcx, rdx, r8, r9);
    goto L_140F1A195;
    L_140F1A14D:;
    r8 = (u64)((u64)(&g_rip_14269F570));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A010(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140F1A010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A010(rcx, rdx, r8, r9);
    L_140F1A195:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A1BA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A010(rcx, rdx, r8, r9);
    return F_140F1A2C5_sub_140F1A010(rcx, rdx, r8, r9);
    L_140F1A1BA:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1A010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_140F1A1F9_sub_140F1A010(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F1A010(rcx, rdx, r8, r9);
    return F_140F1A2B0_sub_140F1A010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1A6C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x11) = (u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A6C5(rcx, rdx, r8, r9);
    goto L_140F1A766;
    r8 = (u64)((u64)(&g_rip_1427ABA90));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A6C5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A6C5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1A6C5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1A70D;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1A6C5(rcx, rdx, r8, r9);
    goto L_140F1A759;
    L_140F1A70D:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1A6C5(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A729;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1A6C5(rcx, rdx, r8, r9);
    goto L_140F1A759;
    L_140F1A729:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A6C5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A74B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A6C5(rcx, rdx, r8, r9);
    goto L_140F1A759;
    L_140F1A74B:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F1A6C5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    L_140F1A759:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A6C5(rcx, rdx, r8, r9);
    L_140F1A766:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A6C5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A78B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1A6C5(rcx, rdx, r8, r9);
    return F_140F1A818_sub_140F1A6C5(rcx, rdx, r8, r9);
    L_140F1A78B:;
    r8 = (u64)((u64)(&g_rip_1427ABAA0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A6C5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A6C5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1A6C5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_140F1A7BF_sub_140F1A6C5(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1A6C5(rcx, rdx, r8, r9);
    return F_140F1A80B_sub_140F1A6C5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1B170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r14 = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B1B7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B243;
    L_140F1B1B7:;
    r8 = (u64)((u64)(&g_rip_1427ABB58));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B170(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1B1EA;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B236;
    L_140F1B1EA:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CAF170_sub_140F1B170(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B206;
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140CAE0A0_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B236;
    L_140F1B206:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B228;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B236;
    L_140F1B228:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405905C0_sub_140F1B170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140F1B236:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B170(rcx, rdx, r8, r9);
    L_140F1B243:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B265;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B2B0;
    L_140F1B265:;
    r8 = (u64)((u64)(&g_rip_1427ABB68));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B170(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(r14 + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140F1B170(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B170(rcx, rdx, r8, r9);
    L_140F1B2B0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B2D5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B3CF;
    L_140F1B2D5:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B170(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1B30B;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B3C2;
    L_140F1B30B:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058F130_sub_140F1B170(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B392;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = F_1401FE710_sub_140F1B170(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B383;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F1B170(rcx, rdx, r8, r9);
    L_140F1B383:;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B3C2;
    L_140F1B392:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B170(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B3B4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    goto L_140F1B3C2;
    L_140F1B3B4:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140590520_sub_140F1B170(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(rax);
    L_140F1B3C2:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B170(rcx, rdx, r8, r9);
    L_140F1B3CF:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B170(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F1B407_sub_140F1B170(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F1B170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1B470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1B470(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B4AD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B470(rcx, rdx, r8, r9);
    goto L_140F1B4EF;
    L_140F1B4AD:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1B470(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B470(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140F1B470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1B470(rcx, rdx, r8, r9);
    L_140F1B4EF:;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1B470(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1B519;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1B470(rcx, rdx, r8, r9);
    return F_140F1B5A6_sub_140F1B470(rcx, rdx, r8, r9);
    L_140F1B519:;
    r8 = (u64)((u64)(&g_rip_1427ABBB8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1B470(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1B470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1B470(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1B54D;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1B470(rcx, rdx, r8, r9);
    return F_140F1B599_sub_140F1B470(rcx, rdx, r8, r9);
    L_140F1B54D:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F1B470(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F1B569_sub_140F1B470(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F1B470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F1DE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rsi));
    if ((!cf && !zf)) { rsi = (u64)(rdi); }
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_140F1DF10_sub_140F1DE50(rcx, rdx, r8, r9);
    rdx = (u64)(((rdx) & (rbp)));
    zf = ((u64)(((rdx) & (rbp))) == 0); sf = ((u64)(((rdx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_140F1DF10_sub_140F1DE50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    r10 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rsi));
    r9 = (u64)(rdx);
    rax = (u64)(r10 + r10*2);
    rcx = (u64)(r8 + rax*8);
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F1DECB_sub_140F1DE50(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[3] = (u64)(*(u16*)(r8));
    xmm[2] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(r8 + 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) + (0x18ULL)));
    zf = ((u64)(((r8) + (0x18ULL))) == 0); sf = ((u64)(((r8) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[3]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[2]);
    return rax;
}

u64 sub_140F1F8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140F1F190_sub_140F1F8F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(((rax) ^ (0xffffffffee8efca6ULL)));
    zf = ((u64)(((rax) ^ (0xffffffffee8efca6ULL))) == 0); sf = ((u64)(((rax) ^ (0xffffffffee8efca6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rsi);
    r12 = (u64)(u32)((u32)(rdx));
    *(u16*)(rax + 0x18) = (u16)(r13);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rax + 0x20) = (u16)(r14);
    r15 = (u64)(r9);
    rdi = (u64)(r8);
    *(u16*)(rbp - 0x30) = (u16)(rcx);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F1F8F0(rcx, rdx, r8, r9);
    r13 = (u64)(0x8000000000000000ULL);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1F969;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1F8F0(rcx, rdx, r8, r9);
    goto L_140F1FA50;
    L_140F1F969:;
    r8 = (u64)((u64)(&g_rip_1427ABF20));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140F1F8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1F8F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1F8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1F9A1;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1F8F0(rcx, rdx, r8, r9);
    goto L_140F1FA43;
    L_140F1F9A1:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058F130_sub_140F1F8F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1FA13;
    r8 = (u64)(rbp + 0x30);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rbp - 0x28);
    rax = F_1403827E0_sub_140F1F8F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1F9CD;
    rsi = (u64)(rdi);
    goto L_140F1F9E6;
    L_140F1F9CD:;
    r8 = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    r9 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058F6B0_sub_140F1F8F0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_140F1F9E6:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1FA03;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F1F8F0(rcx, rdx, r8, r9);
    L_140F1FA03:;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F1F8F0(rcx, rdx, r8, r9);
    goto L_140F1FA43;
    L_140F1FA13:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1F8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1FA35;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1F8F0(rcx, rdx, r8, r9);
    goto L_140F1FA43;
    L_140F1FA35:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590520_sub_140F1F8F0(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    L_140F1FA43:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1F8F0(rcx, rdx, r8, r9);
    L_140F1FA50:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1F8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1FA75;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F1F8F0(rcx, rdx, r8, r9);
    return F_140F1FB59_sub_140F1F8F0(rcx, rdx, r8, r9);
    L_140F1FA75:;
    r8 = (u64)((u64)(&g_rip_1427ABF30));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14058ECE0_sub_140F1F8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1F8F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F1F8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F1FAAC;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F1F8F0(rcx, rdx, r8, r9);
    return F_140F1FB4C_sub_140F1F8F0(rcx, rdx, r8, r9);
    L_140F1FAAC:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F130_sub_140F1F8F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F1FB1C_sub_140F1F8F0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x30);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rbp - 0x28);
    rax = F_1403827E0_sub_140F1F8F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1FAD7;
    r14 = (u64)(rdi);
    goto L_140F1FAF0;
    L_140F1FAD7:;
    r8 = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    r9 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058F6B0_sub_140F1F8F0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    L_140F1FAF0:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F1FB0D_sub_140F1F8F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_140F20170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F20170(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r15)));
    zf = ((u64)(((r13) + (r15))) == 0); sf = ((u64)(((r13) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r15), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F20439_sub_140F20170(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0x8175111454ba351fULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F20170(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2040C_sub_140F20170(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F20170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F20170(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F20170(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F20223:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F20237;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F20223;
    L_140F20237:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140F2023D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_140F203FA_sub_140F2023D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0x8175111454ba351fULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) return F_140F202B9_sub_140F2023D(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F202B9_sub_140F2023D(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F2023D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F202B9_sub_140F2023D(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F202B9_sub_140F2023D(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F204B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x248) = (u16)(rsi);
    *(u16*)(rsp + 0x200) = (u16)(rdi);
    rdi = (u64)(0x3da3fbffabfce6afULL);
    rdx = (u64)(r14);
    rcx = (u64)(r13);
    rax = F_1409695B0_sub_140F204B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F206B4_sub_140F204B0(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F204B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F204B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140F204B0(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F20513:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F20527;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F20513;
    L_140F20527:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F206AA_sub_140F204B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r12 = (u64)(0x3da3fbffabfce6afULL);
    return rax;
}

u64 sub_140F20860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F208A8_sub_140F20860(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F20860(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F208A2_sub_140F20860(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F208A2_sub_140F20860(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) return F_140F208A2_sub_140F20860(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F20860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F208A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F208C4;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F208C4:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F208EA;
    L_140F208D2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F207E0_sub_140F208A2(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F208D2;
    L_140F208EA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F208A2(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F20770_sub_140F208A2(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F208A2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rdx);
    r12 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F208A2(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r12));
    r15 = (u64)(*(u16*)(r12 + 8));
    r15 = (u64)(((r15) << (4ULL)));
    zf = ((u64)(((r15) << (4ULL))) == 0); sf = ((u64)(((r15) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (r14)));
    zf = ((u64)(((r15) + (r14))) == 0); sf = ((u64)(((r15) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r15);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F20B96_sub_140F208A2(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbx);
    *(u16*)(rsp + 0x210) = (u16)(rbp);
    *(u16*)(rsp + 0x208) = (u16)(rsi);
    *(u16*)(rsp + 0x200) = (u16)(rdi);
    rdi = (u64)(0x10b82c0948a803feULL);
    rdx = (u64)(r14);
    rcx = (u64)(r12);
    rax = F_1409695B0_sub_140F208A2(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F20B69_sub_140F208A2(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F208A2(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rbp = (u64)(rax);
    rax = F_140963700_sub_140F208A2(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140F208A2(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F209F3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F20A07;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F209F3;
    L_140F20A07:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F20B5F_sub_140F208A2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r15 = (u64)(0x10b82c0948a803feULL);
    *(u16*)(rsp + 0x240) = (u16)(rbp);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F20A89;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F20A89;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbp);
    rax = F_140592900_sub_140F208A2(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F20A89;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F20A89;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F20A89;
    rcx = (u64)(rbp);
    rax = F_14058E010_sub_140F208A2(rcx, rdx, r8, r9);
    L_140F20A89:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r15);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rbp);
    rax = F_1409693E0_sub_140F208A2(rcx, rdx, r8, r9);
    rdx = (u64)(r13);
    rcx = (u64)(rsp + 0x240);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_140C9CEE0_sub_140F208A2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbp);
    rax = F_140968700_sub_140F208A2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F20B0C_sub_140F208A2(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F20B0C_sub_140F208A2(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_140592900_sub_140F208A2(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F20AE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rdx + 0 + 0x48)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F20B06_sub_140F20AE1(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rsi);
    return rax;
}

u64 sub_140F20D29(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0x854801d9ULL);
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rcx + 0 + 0x4c));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)((u32)(rsp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F20D52_sub_140F20D29(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F20D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1d9be20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140F20D52;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F20D40(rcx, rdx, r8, r9);
    L_140F20D52:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F20D74;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F20D74:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F20D9A_sub_140F20D40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F21471(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F21463_sub_140F21471(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2163A_sub_140F21471(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    return rax;
}

u64 sub_140F21D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F21D88_sub_140F21D40(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F21D40(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F21D82_sub_140F21D40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F21D82_sub_140F21D40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) return F_140F21D82_sub_140F21D40(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F21D40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F22280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F22280(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F22327_sub_140F22280(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F22311_sub_140F22280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F22360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F22360(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F22407_sub_140F22360(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F223F1_sub_140F22360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F22440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F22440(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F224E7_sub_140F22440(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F224D1_sub_140F22440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F22520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F22520(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F225C7_sub_140F22520(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F225B1_sub_140F22520(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F22600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F22600(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F226A7_sub_140F22600(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F22691_sub_140F22600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F226E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F226E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F22787_sub_140F226E0(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F22771_sub_140F226E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F227C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F227C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F227F6;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F227C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F227F6:;
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_140C98EE0_sub_140F227C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    r15 = (u64)(u32)((u32)(rax));
    rbp = (u64)(rcx + rcx*2);
    rbp = (u64)(((rbp) << (5ULL)));
    zf = ((u64)(((rbp) << (5ULL))) == 0); sf = ((u64)(((rbp) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F229DB_sub_140F227C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F22A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F22A68;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx + 0x28);
    L_140F22A16:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F22A33;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F22A00(rcx, rdx, r8, r9);
    L_140F22A33:;
    { u16 _a = (u16)(*(u16*)(rbx - 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F22A51;
    rcx = (u64)(*(u16*)(rbx - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F22A00(rcx, rdx, r8, r9);
    L_140F22A51:;
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x28);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F22A16;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_140F22A68:;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) | (*(u16*)(rsi + 0xa0b68ab))));
    zf = ((u32)((((u32)(rsp)) | (*(u16*)(rsi + 0xa0b68ab)))) == 0); sf = ((u32)((((u32)(rsp)) | (*(u16*)(rsi + 0xa0b68ab)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rax + rax*2);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F22AE4_sub_140F22A00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F22ABE;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F22A00(rcx, rdx, r8, r9);
    L_140F22ABE:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F22ADB;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F22A00(rcx, rdx, r8, r9);
    L_140F22ADB:;
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F23670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u16)(rcx));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x65ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140F2369A;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u8*)(rdx + rax + 0xf23aa8));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0xf23aa0));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140F2369A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdx + 0xf23a) = (u8)(((*(u8*)(rdx + 0xf23a)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx + 0xf23a)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0xf23a)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F23C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(rdx + 3);
    rax = F_140C98EE0_sub_140F23C40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F23C40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F23C8A_sub_140F23C40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F24150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F24150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F24173;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F24150(rcx, rdx, r8, r9);
    goto L_140F241B4;
    L_140F24173:;
    r8 = (u64)((u64)(&g_rip_1427ABF50));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F24150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F24150(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140F24150(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F24150(rcx, rdx, r8, r9);
    L_140F241B4:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F24150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F241D6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F24150(rcx, rdx, r8, r9);
    goto L_140F2421B;
    L_140F241D6:;
    r8 = (u64)((u64)(&g_rip_14261573C));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F24150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F24150(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CDA210_sub_140F24150(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F24150(rcx, rdx, r8, r9);
    L_140F2421B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F24150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F2423D_sub_140F24150(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F24150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F27DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F27DB0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r15)));
    zf = ((u64)(((r13) + (r15))) == 0); sf = ((u64)(((r13) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r15), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F28069_sub_140F27DB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0x23331dbe887d1f74ULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F27DB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2803C_sub_140F27DB0(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F27DB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F27DB0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F27DB0(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F27E63:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F27E77;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F27E63;
    L_140F27E77:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2802A_sub_140F27DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0x23331dbe887d1f74ULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F27EF9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F27EF9;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F27DB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F27EF9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F27EF9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F27EF9;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F27DB0(rcx, rdx, r8, r9);
    L_140F27EF9:;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F27DB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F27DB0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F27F32;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F27DB0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140F27F40_sub_140F27DB0(rcx, rdx, r8, r9);
    L_140F27F32:;
    rdx = (u64)(*(u16*)(r12));
    rax = F_14058F810_sub_140F27DB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F281B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F281C8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F281B0(rcx, rdx, r8, r9);
    L_140F281C8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F281B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F281B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F28238_sub_140F281B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F284C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F28340_sub_140F284C4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F284C4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F284C4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F28739_sub_140F284C4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x338ba64730b86aa3ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F284C4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F28704_sub_140F284C4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F284C4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F284C4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F284C4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F285C3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F285D7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F285C3;
    L_140F285D7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F286FA_sub_140F284C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F28648;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28648;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F284C4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28648;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28648;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F28648;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F284C4(rcx, rdx, r8, r9);
    L_140F28648:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F284C4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F284C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F286B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F286B8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F284C4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F286B2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F286B2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F286B2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F284C4(rcx, rdx, r8, r9);
    L_140F286B2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F286B8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F28704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F28580_sub_140F28704(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F28704(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F28704(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F28979_sub_140F28704(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xa6dd8e21703df9ffULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F28704(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F28944_sub_140F28704(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F28704(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F28704(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F28704(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F28803:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28817;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F28803;
    L_140F28817:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2893A_sub_140F28704(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F28888;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28888;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F28704(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28888;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28888;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F28888;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F28704(rcx, rdx, r8, r9);
    L_140F28888:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F28704(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F28704(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F288F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F288F8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F28704(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F288F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F288F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F288F2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F28704(rcx, rdx, r8, r9);
    L_140F288F2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F288F8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F291F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx - 3) = (u8)(((*(u8*)(rdx - 3)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    rax = F_140590250_sub_140F291F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F291F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F291F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AC4B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F291F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140F2A750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F2A750(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2A979;
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xe843be23fb8ffc26ULL);
    L_140F2A7C0:;
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F2A750(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2A944;
    rax = F_14095D700_sub_140F2A750(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F2A750(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F2A750(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F2A803:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2A817;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2A803;
    L_140F2A817:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2A93A;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F2A830:;
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F2A888;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2A888;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2A750(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2A888;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2A888;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F2A888;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2A750(rcx, rdx, r8, r9);
    L_140F2A888:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F2A750(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F2A750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2A8F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2A8F8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2A750(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2A8F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2A8F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F2A8F2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2A750(rcx, rdx, r8, r9);
    L_140F2A8F2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F2A8F8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F2A914;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F2A914:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2A93A;
    L_140F2A922:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2A830;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2A922;
    L_140F2A93A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F2A750(rcx, rdx, r8, r9);
    L_140F2A944:;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2A7C0;
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    L_140F2A979:;
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F2A750(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F2A750(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2ABB9_sub_140F2A750(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xad38a1ec1922b8c5ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F2A750(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2AB84_sub_140F2A750(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F2A750(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F2A750(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F2A750(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F2AA43:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AA57;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2AA43;
    L_140F2AA57:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2AB7A_sub_140F2A750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F2AAC8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AAC8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2A750(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2AAC8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AAC8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F2AAC8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2A750(rcx, rdx, r8, r9);
    L_140F2AAC8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F2A750(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F2A750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2AB38_sub_140F2A750(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F2AB38_sub_140F2A750(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2A750(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2AB32_sub_140F2A750(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F2AB32_sub_140F2A750(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    return rax;
}

u64 sub_140F2AB84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F2AA00_sub_140F2AB84(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F2AB84(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x208ULL)));
    zf = ((u64)(rsp) == (u64)(0x208ULL)); cf = ((u64)(rsp) < (u64)(0x208ULL)); sf = ((u64)(((rsp) - (0x208ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r13 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F2AB84(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r13));
    r12 = (u64)(*(u16*)(r13 + 8));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (r14)));
    zf = ((u64)(((r12) + (r14))) == 0); sf = ((u64)(((r12) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x230) = (u16)(r12);
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2AE46_sub_140F2AB84(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x238) = (u16)(rbx);
    *(u16*)(rsp + 0x240) = (u16)(rbp);
    *(u16*)(rsp + 0x248) = (u16)(rsi);
    *(u16*)(rsp + 0x200) = (u16)(rdi);
    rdi = (u64)(0x3ceb7f73efd2473cULL);
    rdx = (u64)(r14);
    rcx = (u64)(r13);
    rax = F_1409695B0_sub_140F2AB84(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2AE19_sub_140F2AB84(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F2AB84(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F2AB84(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140F2AB84(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F2AC83:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AC97;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2AC83;
    L_140F2AC97:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2AE0F_sub_140F2AB84(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r12 = (u64)(0x3ceb7f73efd2473cULL);
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F2AD19;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AD19;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2AB84(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2AD19;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AD19;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F2AD19;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2AB84(rcx, rdx, r8, r9);
    L_140F2AD19:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F2AB84(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F2AB84(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2AD51;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F2AB84(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F2AD5F;
    L_140F2AD51:;
    rdx = (u64)(u32)(*(u8*)(r15));
    rax = F_14058F540_sub_140F2AB84(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140F2AD5F:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F2AB84(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2ADBC_sub_140F2AB84(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F2AD79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) return F_140F2ADBC_sub_140F2AD79(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2AD79(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F2ADC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F2ADD7;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F2ADD7:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2ADFD;
    L_140F2ADE5:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F2ACC0_sub_140F2ADC4(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2ADE5;
    L_140F2ADFD:;
    r12 = (u64)(*(u16*)(rsp + 0x230));
    rdi = (u64)(0x3ceb7f73efd2473cULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F2ADC4(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F2AC40_sub_140F2ADC4(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rsi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x238));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F2ADC4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x208ULL)));
    zf = ((u64)(((rsp) + (0x208ULL))) == 0); sf = ((u64)(((rsp) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F2ADC4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B089_sub_140F2ADC4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xd595efc381be38e3ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F2ADC4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2B054_sub_140F2ADC4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F2ADC4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F2ADC4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F2ADC4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F2AF13:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AF27;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2AF13;
    L_140F2AF27:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B04A_sub_140F2ADC4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F2AF98;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AF98;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2ADC4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2AF98;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2AF98;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F2AF98;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2ADC4(rcx, rdx, r8, r9);
    L_140F2AF98:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F2ADC4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F2ADC4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    return rax;
}

u64 sub_140F2B012(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_140F2B024;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F2B024:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2B04A;
    L_140F2B032:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F2AF40_sub_140F2B012(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2B032;
    L_140F2B04A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F2B012(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F2AED0_sub_140F2B012(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F2B012(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F2B012(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B2C9_sub_140F2B012(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x54ac7ffa61ab4cc9ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F2B012(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2B294_sub_140F2B012(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F2B012(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F2B012(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F2B012(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F2B153:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B167;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2B153;
    L_140F2B167:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B28A_sub_140F2B012(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F2B1D8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B1D8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2B012(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2B1D8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B1D8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F2B1D8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2B012(rcx, rdx, r8, r9);
    L_140F2B1D8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F2B012(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F2B012(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2B248_sub_140F2B012(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F2B248_sub_140F2B012(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2B012(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2B242;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B242;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F2B242;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2B012(rcx, rdx, r8, r9);
    L_140F2B242:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    return rax;
}

u64 sub_140F2B294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F2B110_sub_140F2B294(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F2B294(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F2B294(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B509_sub_140F2B294(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x6e0a41f7c96779dbULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F2B294(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2B4D4_sub_140F2B294(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F2B294(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F2B294(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F2B294(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F2B393:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B3A7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2B393;
    L_140F2B3A7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B4CA_sub_140F2B294(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F2B418;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B418;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2B294(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2B418;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B418;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F2B418;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2B294(rcx, rdx, r8, r9);
    L_140F2B418:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F2B294(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F2B294(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2B488;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B488;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2B294(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2B482;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B482;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F2B482;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F2B294(rcx, rdx, r8, r9);
    L_140F2B482:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F2B488:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F2B4D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F2B350_sub_140F2B4D4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F2B4D4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F2B4D4(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r15)));
    zf = ((u64)(((r13) + (r15))) == 0); sf = ((u64)(((r13) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r15), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B7D9_sub_140F2B4D4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0xc54401fb10197e4cULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F2B4D4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2B7AC_sub_140F2B4D4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F2B4D4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F2B4D4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F2B4D4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F2B5D3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B5E7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F2B5D3;
    L_140F2B5E7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F2B79A_sub_140F2B4D4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0xc54401fb10197e4cULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F2B669;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B669;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F2B4D4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2B669;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2B669;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F2B669;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F2B4D4(rcx, rdx, r8, r9);
    L_140F2B669:;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F2B4D4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F2B4D4(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2B6A2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F2B4D4(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F2B6AF;
    L_140F2B6A2:;
    rdx = (u64)(r12);
    rax = F_140965670_sub_140F2B4D4(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_140F2B6AF:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F2B4D4(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F2B6D3_sub_140F2B4D4(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F2B909(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_140F2B949_sub_140F2B909(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F2B909(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    return rax;
}

u64 sub_140F2BF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F2BF50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2BFF7_sub_140F2BF50(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2BFE1_sub_140F2BF50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F2C030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F2C030(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2C0D7_sub_140F2C030(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2C0C1_sub_140F2C030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F2C110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F2C110(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2C1B7_sub_140F2C110(rcx, rdx, r8, r9);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F2C1A1_sub_140F2C110(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F31A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_140F31DB9_sub_140F31A20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F31A54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rax + 0xd7b810f)) + (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    if ((sf != of)) return F_140F4EE3E_sub_140F31A54(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2484c748) = (u16)(((*(u16*)(rbx + 0x2484c748)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) ^ (0xd9fULL)));
    zf = ((u64)(((rax) ^ (0xd9fULL))) == 0); sf = ((u64)(((rax) ^ (0xd9fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(((rax) ^ (0x86cULL)));
    zf = ((u64)(((rax) ^ (0x86cULL))) == 0); sf = ((u64)(((rax) ^ (0x86cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(r8);
    return rax;
}

u64 sub_140F3A120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x89480000ULL)));
    zf = ((u32)((((u32)(rax)) | (0x89480000ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x89480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) return F_140F3A170_sub_140F3A120(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x77));
    rax = (u64)(((rax) ^ (0x86cULL)));
    zf = ((u64)(((rax) ^ (0x86cULL))) == 0); sf = ((u64)(((rax) ^ (0x86cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x77) = (u16)(rax);
    return rax;
}

u64 sub_140F3A133(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) return F_140F3A17E_sub_140F3A133(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x77));
    *(u16*)(rbp + 0x77) = (u16)(rax);
    return rax;
}

u64 sub_140F3A13B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) return F_140F3A186_sub_140F3A13B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x77));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_140F3A2A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) return F_140F3A311_sub_140F3A2A5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-0x1eLL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-0x1eLL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-0x1eLL)))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_140F4062D_sub_140F3A2A5(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x95ULL)));
    zf = ((u8)((((u8)(rcx)) + (0x95ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x95ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_140F3A2DE_sub_140F3A2A5(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(0x7a4218a5ULL);
    return rax;
}

u64 sub_140F3C530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_140F3C533:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F3C547;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F3C533;
    L_140F3C547:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F3C6FA_sub_140F3C530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0x2bab0b526ad21af1ULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) return F_140F3C5C9_sub_140F3C530(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F3C5C9_sub_140F3C530(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F3C530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_140F3C859(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x27fd17fb) = (u16)(((*(u16*)(rcx - 0x27fd17fb)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x27fd17fb)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x27fd17fb)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + rax*2 - 0x7d) = (u16)(((*(u16*)(rdi + rax*2 - 0x7d)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + rax*2 - 0x7d)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + rax*2 - 0x7d)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1d802e3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rbp + 0x3e) = (u8)(((*(u8*)(rbp + 0x3e)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x3e)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3e)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F3CB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x17aa8c0ULL) + (cf ? 1 : 0)));
    rax = F_140591120_sub_140F3CB60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F3CB7E;
    rdx = (u64)(*(u16*)(r15));
    rax = F_14058F810_sub_140F3CB60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140F3CB7E:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F3CB60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F3CBDB_sub_140F3CB60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F3CBDB_sub_140F3CB60(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F3CDD5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rax + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F3CDF1_sub_140F3CDD5(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F3CDF1_sub_140F3CDD5(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F3D080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x16) = (u8)(((*(u8*)(rbx + rcx*4 - 0x16)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F3D080(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx));
    r12 = (u64)(*(u16*)(rbx + 8));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (r15)));
    zf = ((u64)(((r12) + (r15))) == 0); sf = ((u64)(((r12) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r12);
    { u64 _a = (u64)(r15), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F3D32A_sub_140F3D080(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0x3e5b850195501494ULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F3D080(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F3D2FD_sub_140F3D080(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F3D080(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F3D080(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F3D080(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F3D123:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F3D137;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F3D123;
    L_140F3D137:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F3D2EB_sub_140F3D080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r12 = (u64)(0x3e5b850195501494ULL);
    return rax;
}

u64 sub_140F3D400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1de358fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rdi + rcx + 0x48) = (u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F3D070_sub_140F3D400(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F3D400(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F3D470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) - (0xcb96744dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xcb96744dULL)); cf = ((u32)((u32)(rax)) < (u32)(0xcb96744dULL)); sf = ((u32)((((u32)(rax)) - (0xcb96744dULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(0x4f09f0ccULL);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_140F3D890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F3DA17_sub_140F3D890(rcx, rdx, r8, r9);
    r9 = (u64)(r8 + 0x48);
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F3D9F5_sub_140F3D890(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rcx - 0x48));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx - 0x44));
    *(u16*)(r9 - 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx - 0x40));
    *(u16*)(r9 - 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx - 0x3c));
    *(u16*)(r9 - 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx - 0x38));
    *(u16*)(r9 - 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx - 0x34));
    return rax;
}

u64 sub_140F3D9BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xfULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x41ULL);
    *(u8*)(r9 + 0x40) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3D9CF;
    rax = (u64)(u32)(*(u16*)(rcx + 0x3c));
    *(u16*)(r9 + 0x3c) = (u16)((u32)(rax));
    L_140F3D9CF:;
    rax = (u64)(u32)(*(u8*)(rcx + 0x48));
    *(u8*)(r9 + 0x48) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3D9E2;
    rax = (u64)(u32)(*(u16*)(rcx + 0x44));
    *(u16*)(r9 + 0x44) = (u16)((u32)(rax));
    L_140F3D9E2:;
    rax = (u64)(u32)(*(u8*)(rcx + 0x50));
    *(u8*)(r9 + 0x50) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140F3D9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + 0x4c) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x9cULL)));
    zf = ((u64)(((rcx) + (0x9cULL))) == 0); sf = ((u64)(((rcx) + (0x9cULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0x9cULL)));
    zf = ((u64)(((r8) + (0x9cULL))) == 0); sf = ((u64)(((r8) + (0x9cULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (0x9cULL)));
    zf = ((u64)(((r9) + (0x9cULL))) == 0); sf = ((u64)(((r9) + (0x9cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx - 0x48);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F3D8A1_sub_140F3D9F0(rcx, rdx, r8, r9);
    rax = (u64)(r8);
    return rax;
    *(u16*)(&g_rip_181485EA0) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    r14 = (u64)(r8);
    *(u16*)(rbp + 0x50) = (u16)(rdx);
    rax = F_1417D2350_sub_140F3D9F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    return rax;
}

u64 sub_140F3DA4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(0x8000000000000000ULL);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F3DB76_sub_140F3DA4A(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x90) = (u16)(r12);
    rax = F_140F41BF0_sub_140F3DA4A(rcx, rdx, r8, r9);
    r12 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F3DAAA;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rsi);
    return F_140F3DB6E_sub_140F3DA4A(rcx, rdx, r8, r9);
    L_140F3DAAA:;
    *(u16*)(r14 + 8) = (u16)(rsi);
    rax = (u64)(0x6906906906906907ULL);
    rcx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x9cULL)));
    rdi = (u64)(*(u16*)(rdi));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rbx = (u64)(rcx + rdi);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r15 = (u64)(rdx);
    r15 = (u64)(((long long)(r15) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140F3DAEF;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) return F_140F3DB57_sub_140F3DA4A(rcx, rdx, r8, r9);
    L_140F3DAEF:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21940));
    rcx = (u64)((u64)(&g_rip_142C21941));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3DB26;
    L_140F3DB10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3DB10;
    L_140F3DB26:;
    rcx = (u64)(((long long)(r15) * (long long)(0x9cULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C21940));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140F3DB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(rdi);
    rax = F_140F3D890_sub_140F3DB60(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(r15);
    r12 = (u64)(*(u16*)(rsp + 0x90));
    rdi = (u64)(((i32)(*(u16*)(rbp - 0x18)) * (i32)(0x9cULL)));
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F3DBD7;
    rcx = (u64)(((rcx) + (0x90ULL)));
    zf = ((u64)(((rcx) + (0x90ULL))) == 0); sf = ((u64)(((rcx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140F3DB91:;
    *(u8*)(rcx + 8) = (u8)((u8)(rsi));
    *(u8*)(rcx) = (u8)((u8)(rsi));
    *(u8*)(rcx - 8) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x10) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x18) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x20) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x28) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x30) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x38) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x40) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x48) = (u8)((u8)(rsi));
    *(u8*)(rcx - 0x50) = (u8)((u8)(rsi));
    rcx = (u64)(rcx + 0x9c);
    rax = (u64)(rcx - 0x90);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F3DB91;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    L_140F3DBD7:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x10)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r13 = (u64)(*(u16*)(rsp + 0x50));
    if (!zf) goto L_140F3DBF9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C21940));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F3DB60(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    L_140F3DBF9:;
    r8 = (u64)(*(u16*)(rbp + 0x30));
    cf = 1;
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rcx));
    if ((cf || zf)) return F_140F3DC23_sub_140F3DB60(rcx, rdx, r8, r9);
    rax = F_140F49426_sub_140F3DB60(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x98ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x98ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x98ULL)); sf = ((u8)((((u8)(rcx)) - (0x98ULL))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_140F3DF76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x1f) = (u8)(((*(u8*)(rbp + 0x1f)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x1f)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x1f)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3DF76(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rbp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140C98EE0_sub_140F3DF76(rcx, rdx, r8, r9);
    rbx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x9cULL)));
    rdi = (u64)(*(u16*)(r14));
    r15 = (u64)(u32)((u32)(rax));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F3DFF1_sub_140F3DF76(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F700_sub_140F3DF76(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rdi);
    rax = F_140F3E5D0_sub_140F3DF76(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140590200_sub_140F3DF76(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1427AA910;
u64 F_14058E490_sub_140F04410(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F04410(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F04410(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F04410(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F04410(u64, u64, u64, u64);
u64 F_140591120_sub_140F04410(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F04410(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F04410(u64, u64, u64, u64);
u64 F_140F04610_sub_140F04410(u64, u64, u64, u64);
u64 F_14058E490_sub_140F3EB80(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F3EB80(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140591120_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140E5D520_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140E63260_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140F3D5F0_sub_140F3EB80(u64, u64, u64, u64);
u64 F_140F3EFB0_sub_140F3EB80(u64, u64, u64, u64);
u64 F_14058E490_sub_140F3EF80(u64, u64, u64, u64);
u64 F_140590440_sub_140F3EF80(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F3EF80(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F3EF80(u64, u64, u64, u64);
u64 F_140591120_sub_140F3EF80(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F3EF80(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F3EF80(u64, u64, u64, u64);
u64 F_140E5D520_sub_140F3EF80(u64, u64, u64, u64);
u64 F_140E63260_sub_140F3EF80(u64, u64, u64, u64);
u64 F_140F3D490_sub_140F3EF80(u64, u64, u64, u64);
extern u8 g_rip_1427782C8;
extern u8 g_rip_1427AD170;
extern u8 g_rip_1427AD178;
extern u8 g_rip_1427AD188;
extern u8 g_rip_1427AD198;
extern u8 g_rip_1427AD1A8;
u64 F_14058E490_sub_140F3F640(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F3F640(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F3F640(u64, u64, u64, u64);
u64 F_140590250_sub_140F3F640(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F3F640(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F3F640(u64, u64, u64, u64);
u64 F_140591120_sub_140F3F640(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F3F640(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F3F640(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140F3F640(u64, u64, u64, u64);
u64 F_140E5D520_sub_140F3F640(u64, u64, u64, u64);
u64 F_140E63260_sub_140F3F640(u64, u64, u64, u64);
u64 F_140F3D5F0_sub_140F3F640(u64, u64, u64, u64);
u64 F_140F3FACB_sub_140F3F640(u64, u64, u64, u64);

u64 sub_140F04410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F0444D;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F0443C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F0444D;
    L_140F0443C:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F04410(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x14) = (u16)((u32)(rax));
    L_140F0444D:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F04468;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F044B7;
    L_140F04468:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F04410(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04484;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F044B7;
    L_140F04484:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F044A6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F044B7;
    L_140F044A6:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F04410(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x18) = (u16)((u32)(rax));
    L_140F044B7:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F044D2;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F04521;
    L_140F044D2:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140CAF170_sub_140F04410(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F044EE;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F04521;
    L_140F044EE:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04510;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F04521;
    L_140F04510:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F04410(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x1c) = (u16)((u32)(rax));
    L_140F04521:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rbx)); rbx = (u64)(u32)(*(u16*)(rbx + 0x7ade92e4)); *(u16*)(rbx + 0x7ade92e4) = (u16)(_xt); }
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(i32)(short)rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    r14 = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04584;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    return F_140F04610_sub_140F04410(rcx, rdx, r8, r9);
    L_140F04584:;
    r8 = (u64)((u64)(&g_rip_1427AA910));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F04410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F045B7;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F04603;
    L_140F045B7:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F04410(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F045D3;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F04603;
    L_140F045D3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F045F5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04410(rcx, rdx, r8, r9);
    goto L_140F04603;
    L_140F045F5:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F04410(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140F04603:;
    rdx = (u64)(u32)(0xfffffffeULL);
    return rax;
}

u64 sub_140F3EB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rbp + 0x20) = (u16)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(r9);
    rsi = (u64)(r8);
    rdi = (u64)(rcx);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EBBD;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EC0A;
    L_140F3EBBD:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140CAF170_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EBD8;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EC0A;
    L_140F3EBD8:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EBFA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EC0A;
    L_140F3EBFA:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140F3EC0A:;
    rax = (u64)(r14 + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140E05ED0_sub_140F3EB80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EC40;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EC93;
    L_140F3EC40:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EC5B;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EC93;
    L_140F3EC5B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EC7D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EC93;
    L_140F3EC7D:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 8) = (u16)(xmm[1]);
    L_140F3EC93:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3ECAE;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3ED01;
    L_140F3ECAE:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3ECC9;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3ED01;
    L_140F3ECC9:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3ECEB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3ED01;
    L_140F3ECEB:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0xc) = (u16)(xmm[1]);
    L_140F3ED01:;
    rax = (u64)(r14 + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140F3D5F0_sub_140F3EB80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3ED37;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3ED8A;
    L_140F3ED37:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3ED52;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3ED8A;
    L_140F3ED52:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3ED74;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3ED8A;
    L_140F3ED74:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x14) = (u16)(xmm[1]);
    L_140F3ED8A:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EDA5;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EDF8;
    L_140F3EDA5:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EDC0;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EDF8;
    L_140F3EDC0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EDE2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EDF8;
    L_140F3EDE2:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x18) = (u16)(xmm[1]);
    L_140F3EDF8:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EE13;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EE66;
    L_140F3EE13:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EE2E;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EE66;
    L_140F3EE2E:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EE50;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EE66;
    L_140F3EE50:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x1c) = (u16)(xmm[1]);
    L_140F3EE66:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EE81;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EED4;
    L_140F3EE81:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EE9C;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EED4;
    L_140F3EE9C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EEBE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EED4;
    L_140F3EEBE:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x20) = (u16)(xmm[1]);
    L_140F3EED4:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EEEF;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EF42;
    L_140F3EEEF:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EF0A;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EF42;
    L_140F3EF0A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EF2C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    goto L_140F3EF42;
    L_140F3EF2C:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EB80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x24) = (u16)(xmm[1]);
    L_140F3EF42:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EB80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EF5D;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EB80(rcx, rdx, r8, r9);
    return F_140F3EFB0_sub_140F3EB80(rcx, rdx, r8, r9);
    L_140F3EF5D:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EF78;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EB80(rcx, rdx, r8, r9);
    return F_140F3EFB0_sub_140F3EB80(rcx, rdx, r8, r9);
    L_140F3EF78:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140F3EF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EF9A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3EFB0;
    L_140F3EF9A:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x28) = (u16)(xmm[1]);
    L_140F3EFB0:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3EFCB;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F019;
    L_140F3EFCB:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140CAF170_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3EFE6;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F019;
    L_140F3EFE6:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F008;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F019;
    L_140F3F008:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x2c) = (u16)((u32)(rax));
    L_140F3F019:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F034;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F087;
    L_140F3F034:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F04F;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F087;
    L_140F3F04F:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F071;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F087;
    L_140F3F071:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x30) = (u16)(xmm[1]);
    L_140F3F087:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F0A2;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F0F5;
    L_140F3F0A2:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F0BD;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F0F5;
    L_140F3F0BD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F0DF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F0F5;
    L_140F3F0DF:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x34) = (u16)(xmm[1]);
    L_140F3F0F5:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F110;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F141;
    L_140F3F110:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F12F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F141;
    L_140F3F12F:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140590440_sub_140F3EF80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u8*)(r14 + 0x38) = (u8)((u8)(rax));
    L_140F3F141:;
    rax = (u64)(r14 + 0x3c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140F3D490_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F173;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F1CE;
    L_140F3F173:;
    rcx = (u64)(rdi);
    rax = F_140CAF170_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F18F;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F1CE;
    L_140F3F18F:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F1B1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F1CE;
    L_140F3F1B1:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x44) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F1CE;
    *(u8*)(r14 + 0x48) = (u8)(1ULL);
    L_140F3F1CE:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F1E5;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F240;
    L_140F3F1E5:;
    rcx = (u64)(rdi);
    rax = F_140CAF170_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F201;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F240;
    L_140F3F201:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F223;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F240;
    L_140F3F223:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x4c) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F240;
    *(u8*)(r14 + 0x50) = (u8)(1ULL);
    L_140F3F240:;
    rax = (u64)(r14 + 0x54);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x20);
    rax = F_140F3D490_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F272;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F2CD;
    L_140F3F272:;
    rcx = (u64)(rdi);
    rax = F_140CAF170_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F28E;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F2CD;
    L_140F3F28E:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F2B0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F2CD;
    L_140F3F2B0:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x5c) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F2CD;
    *(u8*)(r14 + 0x60) = (u8)(1ULL);
    L_140F3F2CD:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F2E4;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F344;
    L_140F3F2E4:;
    rcx = (u64)(rdi);
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F300;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F344;
    L_140F3F300:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F322;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F344;
    L_140F3F322:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x64) = (u16)(xmm[1]);
    { u8 _a = (u8)(*(u8*)(r14 + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F344;
    *(u8*)(r14 + 0x68) = (u8)(1ULL);
    L_140F3F344:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F35B;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F3BB;
    L_140F3F35B:;
    rcx = (u64)(rdi);
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F377;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F3BB;
    L_140F3F377:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F399;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F3BB;
    L_140F3F399:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x6c) = (u16)(xmm[1]);
    { u8 _a = (u8)(*(u8*)(r14 + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F3BB;
    *(u8*)(r14 + 0x70) = (u8)(1ULL);
    L_140F3F3BB:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F3D2;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F432;
    L_140F3F3D2:;
    rcx = (u64)(rdi);
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F3EE;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F432;
    L_140F3F3EE:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F410;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F432;
    L_140F3F410:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x74) = (u16)(xmm[1]);
    { u8 _a = (u8)(*(u8*)(r14 + 0x78)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F432;
    *(u8*)(r14 + 0x78) = (u8)(1ULL);
    L_140F3F432:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F449;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F4AF;
    L_140F3F449:;
    rcx = (u64)(rdi);
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F465;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F4AF;
    L_140F3F465:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F487;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F4AF;
    L_140F3F487:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x7c) = (u16)(xmm[1]);
    { u8 _a = (u8)(*(u8*)(r14 + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F4AF;
    *(u8*)(r14 + 0x80) = (u8)(1ULL);
    L_140F3F4AF:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F4C6;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F52F;
    L_140F3F4C6:;
    rcx = (u64)(rdi);
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F4E2;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F52F;
    L_140F3F4E2:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F504;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F52F;
    L_140F3F504:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x84) = (u16)(xmm[1]);
    { u8 _a = (u8)(*(u8*)(r14 + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F52F;
    *(u8*)(r14 + 0x88) = (u8)(1ULL);
    L_140F3F52F:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F546;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F5AA;
    L_140F3F546:;
    rcx = (u64)(rdi);
    rax = F_140CAF170_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F562;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140CAE0A0_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F5AA;
    L_140F3F562:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F584;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F5AA;
    L_140F3F584:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rcx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x8c) = (u16)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(r14 + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F5AA;
    *(u8*)(r14 + 0x90) = (u8)(1ULL);
    L_140F3F5AA:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_140F3EF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F5C1;
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3F62A;
    L_140F3F5C1:;
    rcx = (u64)(rdi);
    rax = F_140E63260_sub_140F3EF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F5DD;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(rsi);
    rax = F_140E5D520_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F62A;
    L_140F3F5DD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F3EF80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F5FF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3EF80(rcx, rdx, r8, r9);
    goto L_140F3F62A;
    L_140F3F5FF:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F3EF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(r14 + 0x94) = (u16)(xmm[1]);
    { u8 _a = (u8)(*(u8*)(r14 + 0x98)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3F62A;
    *(u8*)(r14 + 0x98) = (u8)(1ULL);
    L_140F3F62A:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F3F640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x68) = (u16)(r12);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbp + 0x48) = (u16)(rcx);
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F68A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F719;
    L_140F3F68A:;
    r8 = (u64)((u64)(&g_rip_14269F570));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F3F640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F6BF;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F70C;
    L_140F3F6BF:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140CAF170_sub_140F3F640(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F6DC;
    r8 = (u64)(rdi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140CAE0A0_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F70C;
    L_140F3F6DC:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F6FE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F70C;
    L_140F3F6FE:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1405905C0_sub_140F3F640(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_140F3F70C:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F3F640(rcx, rdx, r8, r9);
    L_140F3F719:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F73B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F77E;
    L_140F3F73B:;
    r8 = (u64)((u64)(&g_rip_1427AD170));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F3F640(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rsi + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140E05ED0_sub_140F3F640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F3F640(rcx, rdx, r8, r9);
    L_140F3F77E:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F7A3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F838;
    L_140F3F7A3:;
    r8 = (u64)((u64)(&g_rip_1427AD178));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F3F640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F7D8;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F82B;
    L_140F3F7D8:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140E63260_sub_140F3F640(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F7F5;
    r8 = (u64)(rdi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140E5D520_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F82B;
    L_140F3F7F5:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F817;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F82B;
    L_140F3F817:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1405905C0_sub_140F3F640(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rsi + 8) = (u16)(xmm[1]);
    L_140F3F82B:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F3F640(rcx, rdx, r8, r9);
    L_140F3F838:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F85D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F8F2;
    L_140F3F85D:;
    r8 = (u64)((u64)(&g_rip_1427782C8));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F3F640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F892;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F8E5;
    L_140F3F892:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140E63260_sub_140F3F640(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F8AF;
    r8 = (u64)(rdi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140E5D520_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F8E5;
    L_140F3F8AF:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F8D1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F8E5;
    L_140F3F8D1:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1405905C0_sub_140F3F640(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rsi + 0xc) = (u16)(xmm[1]);
    L_140F3F8E5:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F3F640(rcx, rdx, r8, r9);
    L_140F3F8F2:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F914;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3F957;
    L_140F3F914:;
    r8 = (u64)((u64)(&g_rip_1427AD188));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F3F640(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(rsi + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x48);
    rax = F_140F3D5F0_sub_140F3F640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F3F640(rcx, rdx, r8, r9);
    L_140F3F957:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F97C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3FA11;
    L_140F3F97C:;
    r8 = (u64)((u64)(&g_rip_1427AD198));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F3F640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3F9B1;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3FA04;
    L_140F3F9B1:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140E63260_sub_140F3F640(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F9CE;
    r8 = (u64)(rdi);
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140E5D520_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3FA04;
    L_140F3F9CE:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3F9F0;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    goto L_140F3FA04;
    L_140F3F9F0:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1405905C0_sub_140F3F640(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rsi + 0x14) = (u16)(xmm[1]);
    L_140F3FA04:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F3F640(rcx, rdx, r8, r9);
    L_140F3FA11:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F3F640(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3FA36;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3F640(rcx, rdx, r8, r9);
    return F_140F3FACB_sub_140F3F640(rcx, rdx, r8, r9);
    L_140F3FA36:;
    r8 = (u64)((u64)(&g_rip_1427AD1A8));
    return rax;
}

extern u8 g_rip_1427AA968;
u64 F_14058E490_sub_140F04940(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F04940(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F04940(u64, u64, u64, u64);
u64 F_140590250_sub_140F04940(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F04940(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F04940(u64, u64, u64, u64);
u64 F_140591120_sub_140F04940(u64, u64, u64, u64);
u64 F_140CAE0A0_sub_140F04940(u64, u64, u64, u64);
u64 F_140CAF170_sub_140F04940(u64, u64, u64, u64);
u64 F_14095F930_sub_140F09D94(u64, u64, u64, u64);
u64 F_140F08D00_sub_140F09D94(u64, u64, u64, u64);
u64 F_14095F750_sub_140F153E5(u64, u64, u64, u64);
u64 F_14095F930_sub_140F153E5(u64, u64, u64, u64);
u64 F_140F12250_sub_140F153E5(u64, u64, u64, u64);
u64 F_14058E490_sub_140F1A95B(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F1A95B(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F1A95B(u64, u64, u64, u64);
u64 F_140590250_sub_140F1A95B(u64, u64, u64, u64);
u64 F_140591120_sub_140F1A95B(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140F1A95B(u64, u64, u64, u64);
u64 F_14095F750_sub_140F21D82(u64, u64, u64, u64);
u64 F_14095F840_sub_140F21D82(u64, u64, u64, u64);
u64 F_14095F930_sub_140F21D82(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F21D82(u64, u64, u64, u64);
u64 F_140F20170_sub_140F21D82(u64, u64, u64, u64);
u64 F_140F21C50_sub_140F21D82(u64, u64, u64, u64);
u64 F_140F21CC0_sub_140F21D82(u64, u64, u64, u64);
u64 F_14095F930_sub_140F22014(u64, u64, u64, u64);
u64 F_140F20700_sub_140F22014(u64, u64, u64, u64);
u64 F_140590440_sub_140F23DD0(u64, u64, u64, u64);
u64 F_140591120_sub_140F23DD0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140F23DD0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F28944(u64, u64, u64, u64);
u64 F_14095F930_sub_140F28944(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F28944(u64, u64, u64, u64);
u64 F_140F27DB0_sub_140F28944(u64, u64, u64, u64);
u64 F_140F287C0_sub_140F28944(u64, u64, u64, u64);
u64 F_14095F930_sub_140F28B84(u64, u64, u64, u64);
u64 F_140F282D0_sub_140F28B84(u64, u64, u64, u64);
u64 F_14095F930_sub_140F2BC45(u64, u64, u64, u64);
u64 F_140F2A990_sub_140F2BC45(u64, u64, u64, u64);
u64 F_14058E010_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_14058E490_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_14058F810_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_140591120_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_140592900_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_14095F840_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_140968700_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_140F3C7D0_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_140F3C850_sub_140F3C8C5(u64, u64, u64, u64);
u64 F_14058E010_sub_140F3CBA2(u64, u64, u64, u64);
u64 F_140592900_sub_140F3CBA2(u64, u64, u64, u64);
u64 F_14095F840_sub_140F3CBA2(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F3CBA2(u64, u64, u64, u64);
u64 F_140F3CA60_sub_140F3CBA2(u64, u64, u64, u64);
u64 F_140F3CAE0_sub_140F3CBA2(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_1403827E0_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_14058E490_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_14058F100_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_1405904A0_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_140590B90_sub_140F3D4B5(u64, u64, u64, u64);
u64 F_140591120_sub_140F3D4B5(u64, u64, u64, u64);

u64 sub_140F002F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xf6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    *(u16*)(rbp + rcx*4 + 0x5c) = (u16)((*(u16*)(rbp + rcx*4 + 0x5c)) - 1); zf = ((u16)(*(u16*)(rbp + rcx*4 + 0x5c)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F04940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F04940(rcx, rdx, r8, r9);
    goto L_140F0497F;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04970;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04940(rcx, rdx, r8, r9);
    goto L_140F0497F;
    L_140F04970:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F04940(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x18) = (u16)((u32)(rax));
    L_140F0497F:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F04940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F049B1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04940(rcx, rdx, r8, r9);
    goto L_140F04A3E;
    L_140F049B1:;
    r8 = (u64)((u64)(&g_rip_1427AA968));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140F04940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F04940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F04940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F049E4;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F04940(rcx, rdx, r8, r9);
    goto L_140F04A31;
    L_140F049E4:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAF170_sub_140F04940(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04A00;
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140CAE0A0_sub_140F04940(rcx, rdx, r8, r9);
    goto L_140F04A31;
    L_140F04A00:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F04940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F04A22;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F04940(rcx, rdx, r8, r9);
    goto L_140F04A31;
    L_140F04A22:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405905C0_sub_140F04940(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(r14 + 0x1c) = (u16)((u32)(rax));
    L_140F04A31:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F04940(rcx, rdx, r8, r9);
    L_140F04A3E:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F09D94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F09DF1;
    L_140F09DE0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F09DF1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F09DE0;
    L_140F09DF1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F09E07;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F08D00_sub_140F09D94(rcx, rdx, r8, r9);
    goto L_140F09E1B;
    L_140F09E07:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F09E1B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F09E2A;
    L_140F09E1B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F08D00_sub_140F09D94(rcx, rdx, r8, r9);
    L_140F09E2A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F09D94(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F153E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F750_sub_140F153E5(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15477;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15461;
    L_140F15450:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F15461;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F15450;
    L_140F15461:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F15477;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F12250_sub_140F153E5(rcx, rdx, r8, r9);
    goto L_140F1548B;
    L_140F15477:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F1548B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F1549A;
    L_140F1548B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F12250_sub_140F153E5(rcx, rdx, r8, r9);
    L_140F1549A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F153E5(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F1A95B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1891160ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1891160ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1891160ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A95B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A95B(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140F1A95B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F1A95B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F1A95B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F1A9CC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F1A95B(rcx, rdx, r8, r9);
    L_140F1A9CC:;
    r8 = (u64)((u64)(&g_rip_1427ABAD0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140F1A95B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F1A95B(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 0x60);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140F1A95B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140F1A95B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F21D82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F21DA4;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F21DA4:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F21DCA;
    L_140F21DB2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F21CC0_sub_140F21D82(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F21DB2;
    L_140F21DCA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F21D82(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F21C50_sub_140F21D82(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F21D82(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F21D82(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F21EC7;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F21EB1;
    L_140F21EA0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F21EB1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F21EA0;
    L_140F21EB1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F21EC7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F20170_sub_140F21D82(rcx, rdx, r8, r9);
    goto L_140F21EDB;
    L_140F21EC7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F21EDB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F21EEA;
    L_140F21EDB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F20170_sub_140F21D82(rcx, rdx, r8, r9);
    L_140F21EEA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F21D82(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F22014(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F22071;
    L_140F22060:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F22071;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F22060;
    L_140F22071:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F22087;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F20700_sub_140F22014(rcx, rdx, r8, r9);
    goto L_140F2209B;
    L_140F22087:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2209B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F220AA;
    L_140F2209B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F20700_sub_140F22014(rcx, rdx, r8, r9);
    L_140F220AA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F22014(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F23DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F23DD0(rcx, rdx, r8, r9);
    goto L_140F23DEE;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_140590440_sub_140F23DD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u8*)(rbp + 0x50) = (u8)((u8)(rax));
    L_140F23DEE:;
    rax = (u64)(rbp + 0x54);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140F23DD0(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140F23DD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F28944(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F287C0_sub_140F28944(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F28944(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F28944(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28A37;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28A21;
    L_140F28A10:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F28A21;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F28A10;
    L_140F28A21:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28A37;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F27DB0_sub_140F28944(rcx, rdx, r8, r9);
    goto L_140F28A4B;
    L_140F28A37:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28A4B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F28A5A;
    L_140F28A4B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F27DB0_sub_140F28944(rcx, rdx, r8, r9);
    L_140F28A5A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F28944(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F28B84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28BE1;
    L_140F28BD0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F28BE1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F28BD0;
    L_140F28BE1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F28BF7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F282D0_sub_140F28B84(rcx, rdx, r8, r9);
    goto L_140F28C0B;
    L_140F28BF7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F28C0B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F28C1A;
    L_140F28C0B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F282D0_sub_140F28B84(rcx, rdx, r8, r9);
    L_140F28C1A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F28B84(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F2BC45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rax + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2BC61;
    L_140F2BC50:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F2BC61;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F2BC50;
    L_140F2BC61:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F2BC77;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F2A990_sub_140F2BC45(rcx, rdx, r8, r9);
    goto L_140F2BC8B;
    L_140F2BC77:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F2BC8B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F2BC9A;
    L_140F2BC8B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F2A990_sub_140F2BC45(rcx, rdx, r8, r9);
    L_140F2BC9A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F2BC45(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F3C8C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058E490_sub_140F3C8C5(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3C8E1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3C8C5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F3C8EE;
    L_140F3C8E1:;
    rdx = (u64)(*(u16*)(r15));
    rax = F_14058F810_sub_140F3C8C5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140F3C8EE:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F3C8C5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3C94B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F3C94B;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F3C8C5(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3C945;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F3C945;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F3C945;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F3C8C5(rcx, rdx, r8, r9);
    L_140F3C945:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F3C94B:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3C966;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F3C966:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F3C98C;
    L_140F3C974:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F3C850_sub_140F3C8C5(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F3C974;
    L_140F3C98C:;
    r12 = (u64)(*(u16*)(rsp + 0x230));
    rdi = (u64)(0x1704480cca486bb8ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F3C8C5(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F3C7D0_sub_140F3C8C5(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rsi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x238));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F3C8C5(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x208ULL)));
    zf = ((u64)(((rsp) + (0x208ULL))) == 0); sf = ((u64)(((rsp) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F3CBA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140F3CBA2(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3CBD5;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F3CBD5;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F3CBD5;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F3CBA2(rcx, rdx, r8, r9);
    L_140F3CBD5:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3CBF6;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F3CBF6:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F3CC1C;
    L_140F3CC04:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F3CAE0_sub_140F3CBA2(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F3CC04;
    L_140F3CC1C:;
    r12 = (u64)(*(u16*)(rsp + 0x230));
    rdi = (u64)(0x861fbc4a3a93ba1eULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F3CBA2(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F3CA60_sub_140F3CBA2(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rsi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x238));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F3CBA2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x208ULL)));
    zf = ((u64)(((rsp) + (0x208ULL))) == 0); sf = ((u64)(((rsp) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F3D4B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r8);
    rax = F_1405906D0_sub_140F3D4B5(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F3D4CD;
    rax = (u64)(u32)(rsi + 1);
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_140F3D5BB;
    L_140F3D4CD:;
    *(u16*)(rsp + 0x78) = (u16)(r15);
    rdx = (u64)(u32)((u32)(rsi));
    r15 = (u64)(*(u16*)(rdi));
    rcx = (u64)(r15);
    rax = F_14058F100_sub_140F3D4B5(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F3D546;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r15);
    rax = F_1405904A0_sub_140F3D4B5(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140F3D546;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0xf3d9d0));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F3D4B5(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3D52C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F3D4B5(rcx, rdx, r8, r9);
    goto L_140F3D5B6;
    L_140F3D52C:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405904A0_sub_140F3D4B5(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u16*)(r14) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(r14 + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F3D5B6;
    *(u8*)(r14 + 4) = (u8)(1ULL);
    goto L_140F3D5B6;
    L_140F3D546:;
    rbx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403827E0_sub_140F3D4B5(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F3D580;
    r8 = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(rbp);
    rax = F_14058F6B0_sub_140F3D4B5(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    L_140F3D580:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F3D5A9;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F3D4B5(rcx, rdx, r8, r9);
    L_140F3D5A9:;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_140590B90_sub_140F3D4B5(rcx, rdx, r8, r9);
    L_140F3D5B6:;
    r15 = (u64)(*(u16*)(rsp + 0x78));
    L_140F3D5BB:;
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
