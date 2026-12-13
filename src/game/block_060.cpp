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

} // namespace wow
