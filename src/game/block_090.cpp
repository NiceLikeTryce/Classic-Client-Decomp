#include "wow/types.h"

namespace wow {

extern void T_sub_1416810D0();
void sub_1416810D0() { T_sub_1416810D0(); }
extern void T_sub_1416836B0();
void sub_1416836B0() { T_sub_1416836B0(); }
extern void T_sub_1416A89F0();
void sub_1416A89F0() { T_sub_1416A89F0(); }
extern void T_sub_1416A8A00();
void sub_1416A8A00() { T_sub_1416A8A00(); }

extern void T_sub_1416A7D30();
void sub_1416A7D30() { T_sub_1416A7D30(); }

extern void T_sub_14169A0F0(void*, u32);
void sub_14169A0F0(u8* a, void* b) { T_sub_14169A0F0(b, (a[0x96] >> 4) & 1); }

extern void T_sub_14169A150(void*, u32);
void sub_14169A150(u8* a, void* b) { T_sub_14169A150(b, (a[0x96] >> 1) & 1); }

extern void T_sub_14169A1D0(void*, u32);
void sub_14169A1D0(u8* a, void* b) { T_sub_14169A1D0(b, a[0x96] >> 7); }

extern void T_sub_14169A110(void*, u32);
void sub_14169A110(u8* a, void* b) { T_sub_14169A110(b, (*reinterpret_cast<u8*>(a + 0x96) >> 5) & 1); }

extern void T_sub_14169A210(void*, u32);
void sub_14169A210(u8* a, void* b) { T_sub_14169A210(b, (*reinterpret_cast<u16*>(a + 0x88) >> 0xa) & 1); }

extern void T_sub_14169A290(void*, u32);
void sub_14169A290(u8* a, void* b) { T_sub_14169A290(b, (*reinterpret_cast<u16*>(a + 0x88) >> 0xc) & 1); }

extern void T_sub_14169A310(void*, u32);
void sub_14169A310(u8* a, void* b) { T_sub_14169A310(b, (*reinterpret_cast<u16*>(a + 0x94) >> 1) & 1); }

extern void T_sub_14169A190(void*, u32);
void sub_14169A190(u8* a, void* b) { T_sub_14169A190(b, (*reinterpret_cast<u8*>(a + 0x96) >> 2) & 1); }

extern void T_sub_1416A27D0(void*, u32, u32);
void sub_1416A27D0(void* a) { T_sub_1416A27D0(a, 0, 0); }

extern void T_sub_1408A78B0(void*, u32, u32);
void sub_1408A78B0(void* a) { T_sub_1408A78B0(a, 0, 0); }

extern void T_sub_14169A2D0(void*, u32);
void sub_14169A2D0(u8* a, void* b) { T_sub_14169A2D0(b, a[0x89] & 1); }

extern void T_sub_14169A250(void*, u32);
void sub_14169A250(u8* a, void* b) { T_sub_14169A250(b, (*reinterpret_cast<u16*>(a + 0x88) >> 0xb) & 1); }

extern u8 g_sub_1416B58F0; extern u8* A_sub_1416B58F0(void*); extern void B_sub_1416B58F0(void*); extern void C_sub_1416B58F0(void*);
void sub_1416B58F0() { u8* p = A_sub_1416B58F0(&g_sub_1416B58F0); if (p) { struct { u8 pad[0x20]; u8 f; } s; B_sub_1416B58F0(&s); s.f = *reinterpret_cast<u32*>(p + 0x5c) != 0; C_sub_1416B58F0(&s); } }

extern u32 A_sub_141699CE0(void*, u32);
void sub_141699CE0(u8* p, void* b, u32 c) { u32 r = A_sub_141699CE0(b, c); p[0x96] = (p[0x96] & 0x7f) | (r ? 0x80 : 0); }

struct E_sub_141686580 { u64 a; E_sub_141686580* l; E_sub_141686580* r; u64 b; i32 k; };
u8 sub_141686580(u8* p, i32 d) { E_sub_141686580* r9 = reinterpret_cast<E_sub_141686580*>(p + 0x190); E_sub_141686580* r8 = r9; E_sub_141686580* rax = r9->a ? reinterpret_cast<E_sub_141686580*>(r9->a) : 0; while (rax) { if (rax->k >= d) { r8 = rax; rax = rax->l; } else rax = rax->r; } if (r8 == r9 || d < r8->k) return 0; E_sub_141686580* r8b = reinterpret_cast<E_sub_141686580*>(p + 0x1e0); E_sub_141686580* rcx = r8b; rax = r8b->a ? reinterpret_cast<E_sub_141686580*>(r8b->a) : 0; while (rax) { if (rax->k >= d) { rcx = rax; rax = rax->l; } else rax = rax->r; } if (rcx != r8b && d >= rcx->k) return 0; return 1; }

extern void A_sub_141688080(u8*); extern void T_sub_141688080(u8*); void sub_141688080(u8* p) { A_sub_141688080(p + 0x190); A_sub_141688080(p + 0x1b8); T_sub_141688080(p); }




extern u8 g_sub_1416A4C60; extern u8 A_sub_1416A4C60(void*); extern void B_sub_1416A4C60(u8*); extern void C_sub_1416A4C60(u8*); void sub_1416A4C60() { if (A_sub_1416A4C60(&g_sub_1416A4C60)) { u8 buf[0x28]; B_sub_1416A4C60(buf); C_sub_1416A4C60(buf); } }


extern u32 g1_sub_1416A8590, g2_sub_1416A8590; extern void T_sub_1416A8590(); void sub_1416A8590(u32* p) { g1_sub_1416A8590 = p[8]; g2_sub_1416A8590 = p[9]; T_sub_1416A8590(); }










extern void A_sub_141688790(u8*); extern void B_sub_141688790(u8*, u32*, u32*); extern u8 g_sub_141688790; extern void C_sub_141688790(u64, u8*, u32, u32); void sub_141688790(u8* p, u64* q) { A_sub_141688790(p + 0x1e0); u32* a = reinterpret_cast<u32*>(q[0]); B_sub_141688790(p + 0x1e0, a, a + q[1]); if (static_cast<long long>(q[2]) >= 0) { C_sub_141688790(q[0], &g_sub_141688790, (u32)-6, 0); q[0] = 0; } }

extern u32 A_sub_1416B7B50(u32); extern u32 B_sub_1416B7B50(); extern u32 C_sub_1416B7B50(); extern void D_sub_1416B7B50(u32, u32, u32); void sub_1416B7B50(u8* p, i32 idx, u32 v) { u32 a = A_sub_1416B7B50(1); u32 b = A_sub_1416B7B50(0); *reinterpret_cast<u32*>(p + (long long)idx * 4 + 0x19c) = v; B_sub_1416B7B50(); D_sub_1416B7B50(C_sub_1416B7B50(), a, b); }

extern void A_sub_1416830F0(u8*, u8*, u8**); u32* sub_1416830F0(u8* p, u32* out) { u8* a; u64 d; A_sub_1416830F0(p, reinterpret_cast<u8*>(&d), &a); if (!a) { *reinterpret_cast<u8*>(out + 1) = 0; return out; } *reinterpret_cast<u8*>(out + 1) = 1; *out = *reinterpret_cast<u32*>(a + 8); return out; }

extern u8 A_sub_1416A7CE0(u8*); extern u8 a_sub_1416A7CE0, b_sub_1416A7CE0; extern void f_sub_1416A7CE0(); extern void B_sub_1416A7CE0(u8*, u32, void*, void*); extern void C_sub_1416A7CE0(); void sub_1416A7CE0(u8* p) { if (A_sub_1416A7CE0(p)) { u8* s = &a_sub_1416A7CE0; B_sub_1416A7CE0(&b_sub_1416A7CE0, **reinterpret_cast<u32**>(p + 0x20), &s, reinterpret_cast<void*>(f_sub_1416A7CE0)); } C_sub_1416A7CE0(); }

extern u32 a_sub_1416A4650, b_sub_1416A4650; extern u8 A_sub_1416A4650(u32); void sub_1416A4650(u8* p) { if (a_sub_1416A4650) { p[0] = A_sub_1416A4650(b_sub_1416A4650); if (!p[1]) p[1] = 1; } }

extern i32 A_sub_141696DF0(u8*, u8*); i32 sub_141696DF0(u8** a, u8** b) { return A_sub_141696DF0(*a + 0x38, *b + 0x38); }

u8* F1_sub_1416A6B20();
u8 sub_1416A6B20() {
    u8* p = F1_sub_1416A6B20();
    if (!p) return 0;
    return p[0x38];
}

struct E_sub_1416A12D0 { u8 p[0x518]; };
E_sub_1416A12D0* sub_1416A12D0(u8* c) { return *(E_sub_1416A12D0**)c + *(u64*)(c + 8); }

extern u8 g_rip_1431A5AC0;
extern u8 g_rip_1432535F8;
u64 F_14124933C_sub_141681000(u64, u64, u64, u64);
u64 F_141689850_sub_141681000(u64, u64, u64, u64);
u64 F_141962290_sub_141681000(u64, u64, u64, u64);
u64 F_141A4FE60_sub_141681000(u64, u64, u64, u64);
u64 F_141BA06D0_sub_141681000(u64, u64, u64, u64);
u64 F_141683390_sub_141683370(u64, u64, u64, u64);
u64 F_142385C50_sub_141683370(u64, u64, u64, u64);
u64 F_1404E9310_sub_141685DA0(u64, u64, u64, u64);
u64 F_141689570_sub_141689610(u64, u64, u64, u64);
extern u8 g_rip_142F2EBC8;
extern u8 g_rip_142F2EE88;
extern u8 g_rip_142F2F108;
extern u8 g_rip_14335F3E0;
u64 F_1402BC910_sub_1416899E0(u64, u64, u64, u64);
u64 F_14168B720_sub_14168B741(u64, u64, u64, u64);
u64 F_14168C7C0_sub_14168C278(u64, u64, u64, u64);
extern u8 g_rip_142BB6590;
extern u8 g_rip_142BB6598;
extern u8 g_rip_142BB65B0;
extern u8 g_rip_142BB65B8;
extern u8 g_rip_142BB65C0;
extern u8 g_rip_1431A5DC8;
extern u8 g_rip_1431A5E00;
u64 F_14020D3C0_sub_14168DA50(u64, u64, u64, u64);
u64 F_14026FD80_sub_14168DA50(u64, u64, u64, u64);
u64 F_14026FD80_sub_14168E480(u64, u64, u64, u64);
extern u8 g_rip_142BAD5F0;
extern u8 g_rip_142CBCB40;
extern u8 g_rip_142CBCB60;
extern u8 g_rip_1431A5E08;
u64 F_14109B2F0_sub_14168E67A(u64, u64, u64, u64);
u64 F_14109B300_sub_14168E67A(u64, u64, u64, u64);
u64 F_14109B310_sub_14168E67A(u64, u64, u64, u64);
u64 F_14109B320_sub_14168E67A(u64, u64, u64, u64);
u64 F_14168E5D0_sub_14168E67A(u64, u64, u64, u64);
extern u8 g_rip_1431A5E20;
extern u8 g_rip_142C30968;
u64 F_14020AD90_sub_141693E30(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14169412E(u64, u64, u64, u64);
extern u8 g_rip_142BB6630;
extern u8 g_rip_142BB6638;
extern u8 g_rip_1425E7698;
extern u8 g_rip_1427D677C;
extern u8 g_rip_1431A6200;
u64 F_1401FED20_sub_141694250(u64, u64, u64, u64);
u64 F_14020B8F0_sub_141694250(u64, u64, u64, u64);
u64 F_14050E884_sub_141694250(u64, u64, u64, u64);
u64 F_1416966B0_sub_141694250(u64, u64, u64, u64);
extern u8 g_rip_1431B4350;
u64 F_141694DC0_sub_141694DD3(u64, u64, u64, u64);
u64 F_141694250_sub_1416957C0(u64, u64, u64, u64);
u64 F_1416942C0_sub_1416957C0(u64, u64, u64, u64);
u64 F_141695DE0_sub_141695C04(u64, u64, u64, u64);
u64 F_14168D200_sub_14169737C(u64, u64, u64, u64);
extern u8 g_rip_1431A5E18;
u64 F_14169736D_sub_14169739A(u64, u64, u64, u64);
extern u8 g_rip_1425E1D0C;
u64 F_141697410_sub_1416977DE(u64, u64, u64, u64);
u64 F_1418D9420_sub_141697B40(u64, u64, u64, u64);
extern u8 g_rip_142C30C50;
u64 F_14020ACA0_sub_141698470(u64, u64, u64, u64);
extern u8 g_rip_1427FCFF0;
extern u8 g_rip_142BB6890;
extern u8 g_rip_1431A6310;
u64 F_140590520_sub_1416989B0(u64, u64, u64, u64);
u64 F_140591120_sub_1416989B0(u64, u64, u64, u64);
u64 F_14169B8B0_sub_1416989B0(u64, u64, u64, u64);
u64 F_14169B970_sub_1416989B0(u64, u64, u64, u64);
extern u8 g_rip_1431A6250;
extern u8 g_rip_1431A6258;
extern u8 g_rip_1431A6260;
extern u8 g_rip_1427FD140;
extern u8 g_rip_1427FD178;
extern u8 g_rip_1427FD198;
extern u8 g_rip_1427FD1A8;
extern u8 g_rip_1431A62F0;
u64 F_14020BF10_sub_141699100(u64, u64, u64, u64);
u64 F_14058F130_sub_141699100(u64, u64, u64, u64);
u64 F_140590520_sub_141699100(u64, u64, u64, u64);
u64 F_140591120_sub_141699100(u64, u64, u64, u64);
u64 F_14169B970_sub_141699100(u64, u64, u64, u64);
u64 F_14058F540_sub_141699460(u64, u64, u64, u64);
u64 F_14026FD80_sub_1416995A2(u64, u64, u64, u64);
extern u8 g_rip_1425EA930;
extern u8 g_rip_14279FE7C;
extern u8 g_rip_1427FD410;
extern u8 g_rip_1427FD41C;
extern u8 g_rip_1427FD430;
u64 F_14050E884_sub_141699930(u64, u64, u64, u64);
u64 F_14058F130_sub_141699930(u64, u64, u64, u64);
u64 F_140590520_sub_141699930(u64, u64, u64, u64);
u64 F_140591120_sub_141699930(u64, u64, u64, u64);
u64 F_14058F130_sub_141699A60(u64, u64, u64, u64);
u64 F_14058F540_sub_14169A0E0(u64, u64, u64, u64);
u64 F_14169AA30_sub_14169AB88(u64, u64, u64, u64);
extern u8 g_rip_1427FD478;
extern u8 g_rip_141699D90;
extern u8 g_rip_14169A230;
extern u8 g_rip_1427FD560;
u64 F_14020BBB0_sub_14169AF88(u64, u64, u64, u64);
extern u8 g_rip_141699F50;
extern u8 g_rip_14169A310;
extern u8 g_rip_1431A63B0;
u64 F_14020BBB0_sub_14169B034(u64, u64, u64, u64);
u64 F_14169B2E0_sub_14169B034(u64, u64, u64, u64);
u64 F_14027CD60_sub_1416A1360(u64, u64, u64, u64);
extern u8 g_rip_1416A8A00;
extern u8 g_rip_142F2E538;
extern u8 g_rip_142F2E788;
extern u8 g_rip_142F2E8B0;
extern u8 g_rip_142F2EE18;
extern u8 g_rip_142F2EEC0;
extern u8 g_rip_142F2EEF0;
extern u8 g_rip_142F2EF30;
extern u8 g_rip_142F2F4A8;
extern u8 g_rip_142F2F500;
extern u8 g_rip_142F2F560;
extern u8 g_rip_142F2F5A0;
u64 F_1402BA980_sub_1416A2750(u64, u64, u64, u64);
u64 F_141C38310_sub_1416A2750(u64, u64, u64, u64);
u64 F_141C58390_sub_1416A2750(u64, u64, u64, u64);
u64 F_1416A6D8E_sub_1416A6D99(u64, u64, u64, u64);
extern u8 g_rip_1416A7DD0;
extern u8 g_rip_1416A83D0;
extern u8 g_rip_1416A85B0;
extern u8 g_rip_1416A89F0;
extern u8 g_rip_1416AA690;
u64 F_1402BA980_sub_1416A70A0(u64, u64, u64, u64);
u64 F_141C38310_sub_1416A70A0(u64, u64, u64, u64);
u64 F_141C58200_sub_1416A70A0(u64, u64, u64, u64);
u64 F_141042260_sub_1416A75C0(u64, u64, u64, u64);
extern u8 g_rip_142C1F7E8;
extern u8 g_rip_1416A1D90;
extern u8 g_rip_1416A1EB0;
extern u8 g_rip_1416A2040;
extern u8 g_rip_142CCC3B0;
extern u8 g_rip_142CD37F0;
extern u8 g_rip_142CD3DC0;
extern u8 g_rip_142CF8690;
extern u8 g_rip_142CFC0B0;
extern u8 g_rip_1431A6780;
u64 F_140862340_sub_1416A8140(u64, u64, u64, u64);
extern u8 g_rip_142BB6A10;
extern u8 g_rip_142BB6A18;
extern u8 g_rip_1431A677C;
u64 F_1404FEE30_sub_1416A8A65(u64, u64, u64, u64);
u64 F_141042200_sub_1416A8A65(u64, u64, u64, u64);
extern u8 g_rip_1431A6733;
extern u8 g_rip_1431AF968;
u64 F_140862340_sub_1416AA83C(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_1427FD8A0;
extern u8 g_rip_142CC8FB0;
u64 F_14058F700_sub_1416AC1AB(u64, u64, u64, u64);
u64 F_14058F810_sub_1416AC1AB(u64, u64, u64, u64);
u64 F_140590200_sub_1416AC1AB(u64, u64, u64, u64);
u64 F_1408634B0_sub_1416AC1AB(u64, u64, u64, u64);
u64 F_14058F540_sub_1416ACED3(u64, u64, u64, u64);
u64 F_1402BC910_sub_1416ACFF0(u64, u64, u64, u64);
u64 F_140A55AE0_sub_1416ACFF0(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_1431A6800;
extern u8 g_rip_1431A6804;
extern u8 g_rip_1431A6808;
extern u8 g_rip_1431A6810;
u64 F_1402BC910_sub_1416AD72F(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1416AD72F(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1416AD72F(u64, u64, u64, u64);
u64 F_140591120_sub_1416AD72F(u64, u64, u64, u64);
u64 F_1409936F0_sub_1416AD72F(u64, u64, u64, u64);
u64 F_140A57E40_sub_1416AD72F(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1416AD72F(u64, u64, u64, u64);
u64 F_1402BC910_sub_1416AD8FB(u64, u64, u64, u64);
u64 F_140A58580_sub_1416AD8FB(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1416AD8FB(u64, u64, u64, u64);
u64 F_141679710_sub_1416AD8FB(u64, u64, u64, u64);
u64 F_1419429D0_sub_1416AD8FB(u64, u64, u64, u64);
extern u8 g_rip_142B8DA90;
u64 F_1402BC910_sub_1416B55A0(u64, u64, u64, u64);
u64 F_1409BC090_sub_1416B55A0(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1416B56D0(u64, u64, u64, u64);
u64 F_1409BC090_sub_1416B56D0(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1416B56D0(u64, u64, u64, u64);
u64 F_140209E60_sub_1416B57F0(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1416B57F0(u64, u64, u64, u64);
u64 F_14166AB00_sub_1416B57F0(u64, u64, u64, u64);
extern u8 g_rip_1431A6798;
u64 F_140209E60_sub_1416B5840(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1416B5840(u64, u64, u64, u64);
u64 F_1409BC090_sub_1416B5840(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1416B5840(u64, u64, u64, u64);
u64 F_14109AC90_sub_1416B5D30(u64, u64, u64, u64);
extern u8 g_rip_1431A67A8;
u64 F_1402BC910_sub_1416B77E0(u64, u64, u64, u64);
u64 F_140A99D20_sub_1416B77E0(u64, u64, u64, u64);
u64 F_14020C130_sub_1416B8678(u64, u64, u64, u64);
extern u8 g_rip_1427FE340;
u64 F_140591120_sub_1416B9630(u64, u64, u64, u64);
extern u8 g_rip_1427FE360;
extern u8 g_rip_1431A68F0;
u64 F_14058F100_sub_1416B96A0(u64, u64, u64, u64);
u64 F_14058F540_sub_1416B96A0(u64, u64, u64, u64);
u64 F_1405904A0_sub_1416B96A0(u64, u64, u64, u64);
u64 F_140591120_sub_1416B96A0(u64, u64, u64, u64);
u64 F_14058F540_sub_1416BA001(u64, u64, u64, u64);
extern u8 g_rip_12F5DFE6F;
u64 F_1407E4860_sub_1416BB7D0(u64, u64, u64, u64);
u64 F_1407E4A60_sub_1416BB7D0(u64, u64, u64, u64);
u64 F_14109A9F0_sub_1416BB7D0(u64, u64, u64, u64);
u64 F_14109AA30_sub_1416BB7D0(u64, u64, u64, u64);
u64 F_14109AA70_sub_1416BB7D0(u64, u64, u64, u64);
u64 F_1415F2A00_sub_1416BB7D0(u64, u64, u64, u64);
u64 F_1416BFC00_sub_1416BB7D0(u64, u64, u64, u64);
u64 F_1407E4A60_sub_1416BB8A0(u64, u64, u64, u64);
u64 F_14109AA60_sub_1416BB8A0(u64, u64, u64, u64);
u64 F_1407478A0_sub_1416BB980(u64, u64, u64, u64);
u64 F_1406DA640_sub_1416BBF20(u64, u64, u64, u64);
u64 F_14109AA00_sub_1416BC840(u64, u64, u64, u64);
u64 F_14109AA40_sub_1416BC840(u64, u64, u64, u64);
u64 F_14109AA50_sub_1416BC840(u64, u64, u64, u64);
extern u8 g_rip_1431A6B70;
u64 F_1404FEE30_sub_1416BDD30(u64, u64, u64, u64);
u64 F_14109A9D0_sub_1416BDD42(u64, u64, u64, u64);
u64 F_1413CFBA0_sub_1416BDD42(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1416BDD42(u64, u64, u64, u64);
u64 F_1416BDE71_sub_1416BDD42(u64, u64, u64, u64);
u64 F_1416BDE76_sub_1416BDD42(u64, u64, u64, u64);
u64 F_1416BF530_sub_1416BDD42(u64, u64, u64, u64);

u64 sub_141681000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416810C1;
    rcx = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416810C1;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168107F;
    rcx = (u64)(rbx);
    rax = F_14124933C_sub_141681000(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168107F;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168103B;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_14168103D;
    L_14168103B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14168103D:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141A4FE60_sub_141681000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1432535F8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416810C1;
    rax = F_141BA06D0_sub_141681000(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rdx = (u64)(u32)(r9 + 6);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_141962290_sub_141681000(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A5AC0));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141689850_sub_141681000(rcx, rdx, r8, r9);
    L_14168107F:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141681090;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_141681092;
    L_141681090:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141681092:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rax);
    rax = F_141A4FE60_sub_141681000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1432535F8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416810C1;
    rax = F_141BA06D0_sub_141681000(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rdx = (u64)(u32)(r9 + 1);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_141962290_sub_141681000(rcx, rdx, r8, r9);
    L_1416810C1:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141683370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141683390_sub_141683370(rcx, rdx, r8, r9);
    rax = F_142385C50_sub_141683370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_141685DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1404E9310_sub_141685DA0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) ^ (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rbx) ^ (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rbx) ^ (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141687046(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rsi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141688480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_141688B7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rcx = (u64)(((rcx) + (0x288ULL)));
    zf = ((u64)(((rcx) + (0x288ULL))) == 0); sf = ((u64)(((rcx) + (0x288ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141689610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141689570_sub_141689610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416896E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) + (0xef60b1ccULL)));
    zf = ((u32)((((u32)(rax)) + (0xef60b1ccULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xef60b1ccULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14335F3E0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2F108) = (u16)(rax);
    *(u16*)(&g_rip_142F2EE88) = (u16)(rax);
    *(u16*)(&g_rip_142F2EBC8) = (u16)(rax);
    return rax;
}

u64 sub_1416899E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_1416899E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14168B741(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(*(u16*)(rbp + 8));
    rcx = (u64)(r12);
    rax = F_14168B720_sub_14168B741(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(rbp + 0x1e0);
    rbx = (u64)(*(u16*)(r12));
    rsi = (u64)(u32)(3ULL);
    rdi = (u64)(((rdi) - (0x28ULL)));
    zf = ((u64)(rdi) == (u64)(0x28ULL)); cf = ((u64)(rdi) < (u64)(0x28ULL)); sf = ((u64)(((rdi) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14168C278(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14168C7C0_sub_14168C278(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(rcx + rax*8);
    goto L_14168C295;
    rcx = (u64)(*(u16*)(rdi + 8));
    L_14168C295:;
    *(u16*)(rsi) = (u16)(r12);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(rsi + 8) = (u16)(r13);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(rsi);
    r12 = (u64)(*(u16*)(rsp + 0x78));
    *(u8*)(rsi + 0x18) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14168C9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14168CBB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) | (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) | (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) | (rcx))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14168CF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_14168D4B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) | (1ULL)));
    zf = ((u64)(((rbx) | (1ULL))) == 0); sf = ((u64)(((rbx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r10 = (u64)(u32)(0xddddddddULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_14168D55E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rsp));
    rsi = (u64)(u32)((u32)(r11));
    rbx = (u64)(*(u16*)(r14 + 0x30));
    rax = (u64)(u32)(*(u16*)(rbp - 0x30));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14168DA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A5E00));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168DA74;
    rax = F_14020D3C0_sub_14168DA50(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A5E00) = (u16)(rdi);
    L_14168DA74:;
    rcx = (u64)((u64)(&g_rip_142BB6598));
    *(u16*)(&g_rip_1431A5DC8) = (u16)((u32)(rdi));
    rax = F_14026FD80_sub_14168DA50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BB65B8));
    rbx = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168DADC;
    L_14168DAA0:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BB65C0));
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168DAD5;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168DAD5;
    rax = (u64)(*(u16*)(&g_rip_142BB6590));
    rcx = (u64)((u64)(&g_rip_142BB6590));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BB65B8));
    goto L_14168DAA0;
    L_14168DAD5:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14168DAA0;
    L_14168DADC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(&g_rip_142BB65B0) = (u16)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14168DC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x590) = (u16)(rbx);
    return rax;
}

u64 sub_14168E480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14168E480:;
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
    if (!zf) goto L_14168E480;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!cf) goto L_14168E55D;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rsi));
    L_14168E4E0:;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_14168E480(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168E53A;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168E51C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168E51C;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14168E523;
    L_14168E51C:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14168E523:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r14);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_14168E53A:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14168E4E0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14168E55D:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14168E67A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_14109B310_sub_14168E67A(rcx, rdx, r8, r9);
    goto L_14168E6B0;
    rdx = (u64)(rsp + 0x20);
    rax = F_14109B2F0_sub_14168E67A(rcx, rdx, r8, r9);
    goto L_14168E6B0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142BAD5F0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14168E6A6;
    rcx = (u64)(rsp + 0x20);
    rax = F_14109B320_sub_14168E67A(rcx, rdx, r8, r9);
    goto L_14168E6B0;
    L_14168E6A6:;
    rdx = (u64)(rsp + 0x20);
    rax = F_14109B300_sub_14168E67A(rcx, rdx, r8, r9);
    L_14168E6B0:;
    rax = (u64)(*(u16*)(&g_rip_142CBCB60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168E6D8;
    r9 = (u64)(*(u16*)(&g_rip_142CBCB40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(r8 + 4);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14168E6D6;
    rdx = (u64)(u32)(r8 + 3);
    L_14168E6D6:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14168E6D8:;
    rsi = (u64)(*(u16*)(rsp + 0x438));
    *(u8*)(&g_rip_1431A5E08) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x420ULL)));
    zf = ((u64)(((rsp) + (0x420ULL))) == 0); sf = ((u64)(((rsp) + (0x420ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(2ULL);
    return F_14168E5D0_sub_14168E67A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14168EAE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(&g_rip_1431A5E20) = (u16)(r14);
    return rax;
}

u64 sub_141693E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C30968));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141693E30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141694080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    return rax;
}

u64 sub_141694084(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    return rax;
}

u64 sub_14169412E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi);
    rax = F_14022D4A0_sub_14169412E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_1416941D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416941E4;
    rdx = (u64)((long long)(short)(*(u16*)(&g_rip_142BB6630)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1416941EB;
    L_1416941E4:;
    rdx = (u64)((u64)(&g_rip_142BB6638));
    L_1416941EB:;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14169422E;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141694210;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694210;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141694217;
    L_141694210:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141694217:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    L_14169422E:;
    rcx = (u64)(*(u16*)(&g_rip_142BB6638));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(&g_rip_142BB6638) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_141694250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1401FED20_sub_141694250(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D677C));
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14050E884_sub_141694250(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14169428B;
    rdx = (u64)((u64)(&g_rip_1425E7698));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_141694250(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416942B5;
    L_14169428B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14020B8F0_sub_141694250(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)(rsp + 0x38);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6200));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = F_1416966B0_sub_141694250(rcx, rdx, r8, r9);
    L_1416942B5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141694350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694390;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141694374;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694374;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14169437B;
    L_141694374:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14169437B:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rdi);
    *(u16*)(rdx + 8) = (u16)(rdi);
    L_141694390:;
    r11 = (u64)((u64)(&g_rip_1431B4350));
    rbx = (u64)(u32)(0x84ULL);
    return rax;
}

u64 sub_141694DD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x2c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141694DE1;
    rax = (u64)(*(u16*)(rcx + rax + 8));
    return F_141694DC0_sub_141694DD3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141694DE1:;
    return rax;
    return rax;
}

u64 sub_1416957C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 4)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416957E8;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rbx = (u64)(rcx + 8);
    rcx = (u64)(rbx);
    rax = F_141694250_sub_1416957C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1416942C0_sub_1416957C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    L_1416957E8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141695C04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rsi + 0x5c8b48fe)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141695DE0_sub_141695C04(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141697120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_14169737C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) goto L_141697388;
    *(u16*)(rsi + 0x5a0) = (u16)(1ULL);
    L_141697388:;
    rcx = (u64)(u32)(3ULL);
    rax = F_14168D200_sub_14169737C(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x430));
    return rax;
}

u64 sub_14169739A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x440));
    r12 = (u64)(*(u16*)(rsp + 0x448));
    rdi = (u64)(*(u16*)(rsp + 0x450));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416973C4;
    *(u16*)(&g_rip_1431A5E18) = (u16)(rbp);
    *(u16*)(&g_rip_1431A5E20) = (u16)(r14);
    L_1416973C4:;
    rbp = (u64)(*(u16*)(rsp + 0x478));
    r14 = (u64)(*(u16*)(rsp + 0x438));
    rsp = (u64)(((rsp) + (0x458ULL)));
    zf = ((u64)(((rsp) + (0x458ULL))) == 0); sf = ((u64)(((rsp) + (0x458ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 0x5a0) = (u16)(1ULL);
    return F_14169736D_sub_14169739A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416975F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x2d000ULL);
    rdx = (u64)(rsp + 0x40);
    L_141697600:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141697610;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141697600;
    L_141697610:;
    r8 = (u64)(rsp + 0x2d440);
    return rax;
}

u64 sub_141697618(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_14169763C;
    L_141697620:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141697631;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_141697631:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141697620;
    *(u8*)(rcx) = (u8)((u8)(r15));
    L_14169763C:;
    rax = (u64)(rsp + 0x440);
    rcx = (u64)(u32)(0x2d000ULL);
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    return rax;
}

u64 sub_1416977DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 4);
    rax = F_141697410_sub_1416977DE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141697B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1418D9420_sub_141697B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141698470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C30C50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_141698470(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    return rax;
}

u64 sub_1416984AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    return rax;
}

u64 sub_1416989B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_1416989B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_142BB6890));
    rax = F_14169B970_sub_1416989B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141698A44;
    rbp = (u64)(*(u16*)(rax + 0x38));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141698A44;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_1416989B0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    r14 = (u64)((u64)(&g_rip_1431A6310));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141698A10:;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(rsi);
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14169B8B0_sub_1416989B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141698A60;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141698A10;
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_1427FCFF0));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_1416989B0(rcx, rdx, r8, r9);
    L_141698A44:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141698A46:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141698A60:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_141698A46;
    return rax;
}

u64 sub_1416990A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416990E7;
    rax = (u64)(*(u16*)(&g_rip_1431A6258));
    { u16 _a = (u16)(*(u16*)(rcx + 0x84)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416990CB;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x96));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(&g_rip_1431A6260)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416990E7;
    L_1416990CB:;
    *(u16*)(rbx + 0x84) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6260));
    *(u16*)(rbx + 0x96) = (u16)((u16)(rax));
    *(u8*)(&g_rip_1431A6250) = (u8)(1ULL);
    L_1416990E7:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141699100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(rcx);
    rax = F_14058F130_sub_141699100(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14169912E;
    rdx = (u64)((u64)(&g_rip_1427FD140));
    rax = F_140591120_sub_141699100(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14169912E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_141699100(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_142BB6890));
    rbx = (u64)(rax);
    rax = F_14169B970_sub_141699100(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141699179;
    { u16 _a = (u16)(*(u16*)(rax + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141699179;
    rdx = (u64)((u64)(&g_rip_1427FD178));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_141699100(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141699179:;
    rcx = (u64)(rbx);
    rax = F_14020BF10_sub_141699100(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416991A2;
    rdx = (u64)((u64)(&g_rip_1427FD198));
    rax = F_140591120_sub_141699100(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416991A2:;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A62F0)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1416991C4;
    rdx = (u64)((u64)(&g_rip_1427FD1A8));
    rax = F_140591120_sub_141699100(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416991C4:;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rsi + 2);
    rax = F_14058F130_sub_141699100(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141699460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14058F540_sub_141699460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_141699460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416995A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (8ULL)));
    zf = ((u32)((((u32)(rcx)) + (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14026FD80_sub_1416995A2(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    *(u16*)(r14 + 0x10) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x18) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141699930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(r8));
    rax = F_14058F130_sub_141699930(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141699A42;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590520_sub_141699930(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425EA930));
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_14050E884_sub_141699930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14169999A;
    rax = (u64)(u32)(0xff0fULL);
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14169999A:;
    rdx = (u64)((u64)(&g_rip_14279FE7C));
    rcx = (u64)(rsi);
    rax = F_14050E884_sub_141699930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416999D1;
    rax = (u64)(u32)(0xff1fULL);
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416999D1:;
    rdx = (u64)((u64)(&g_rip_1427FD410));
    rcx = (u64)(rsi);
    rax = F_14050E884_sub_141699930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141699A08;
    rax = (u64)(u32)(0xff2fULL);
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141699A08:;
    rdx = (u64)((u64)(&g_rip_1427FD41C));
    rcx = (u64)(rsi);
    rax = F_14050E884_sub_141699930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141699A3F;
    rax = (u64)(u32)(0xff3fULL);
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) | (0x30ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x30ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x30ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141699A3F:;
    rcx = (u64)(rdi);
    L_141699A42:;
    rdx = (u64)((u64)(&g_rip_1427FD430));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_141699930(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141699A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(r8));
    rax = F_14058F130_sub_141699A60(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141699AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141699C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14169A010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x88));
    r9 = (u64)(rdx);
    r8 = (u64)(u32)((((u32)(r8)) >> (4ULL)));
    zf = ((u32)((((u32)(r8)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14169A0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14058F540_sub_14169A0E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14169A870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_14169AB88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_14169AA30_sub_14169AB88(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14169AC34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14169AC4A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14169AC4A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14169AC51;
    L_14169AC4A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14169AC51:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14169AC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((u64)(&g_rip_1427FD478));
    return rax;
}

u64 sub_14169AF88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14169A230));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD560));
    *(u16*)(rax + 0x38) = (u16)(rdx);
    rcx = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_141699D90));
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x40) = (u16)(rdx);
    rax = F_14020BBB0_sub_14169AF88(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_14169B034(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020BBB0_sub_14169B034(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A63B0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169B034(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A310));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699F50));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    return rax;
}

u64 sub_14169B6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x72158a40) = (u16)((*(u16*)(r13 - 0x72158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x72158a40)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    return rax;
}

u64 sub_1416A1360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rdi + 0x30);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x58);
    rcx = (u64)(rdi + 0x58);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x80);
    rcx = (u64)(rdi + 0x80);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xa8);
    rcx = (u64)(rdi + 0xa8);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xd0);
    rcx = (u64)(rdi + 0xd0);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xf8);
    rcx = (u64)(rdi + 0xf8);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x120);
    rcx = (u64)(rdi + 0x120);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x148);
    rcx = (u64)(rdi + 0x148);
    rax = F_14027CD60_sub_1416A1360(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x170));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x170) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416A1ED2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdx + 0x75);
    return rax;
}

u64 sub_1416A2750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x188cbebULL)));
    zf = ((u32)((((u32)(rax)) + (0x188cbebULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x188cbebULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2F4A8) = (u16)(rax);
    *(u16*)(&g_rip_142F2F500) = (u16)(rax);
    *(u16*)(&g_rip_142F2F560) = (u16)(rax);
    *(u16*)(&g_rip_142F2F5A0) = (u16)(rax);
    *(u16*)(&g_rip_142F2EE18) = (u16)(rax);
    *(u16*)(&g_rip_142F2EEC0) = (u16)(rax);
    *(u16*)(&g_rip_142F2EEF0) = (u16)(rax);
    *(u16*)(&g_rip_142F2EF30) = (u16)(rax);
    *(u16*)(&g_rip_142F2E538) = (u16)(rax);
    *(u16*)(&g_rip_142F2E788) = (u16)(rax);
    *(u16*)(&g_rip_142F2E8B0) = (u16)(rax);
    rax = F_1402BA980_sub_1416A2750(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A27BB;
    rdx = (u64)((u64)(&g_rip_1416A8A00));
    rcx = (u64)(rax);
    rax = F_141C58390_sub_1416A2750(rcx, rdx, r8, r9);
    L_1416A27BB:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141C38310_sub_1416A2750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A6D99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1416A6D8E_sub_1416A6D99(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A70A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_1416A85B0));
    *(u16*)(&g_rip_142F2EF30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416A83D0));
    *(u16*)(&g_rip_142F2E538) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416A7DD0));
    *(u16*)(&g_rip_142F2E788) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416A89F0));
    *(u16*)(&g_rip_142F2E8B0) = (u16)(rax);
    rax = F_1402BA980_sub_1416A70A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A70F3;
    rdx = (u64)((u64)(&g_rip_1416A8A00));
    rcx = (u64)(rax);
    rax = F_141C58200_sub_1416A70A0(rcx, rdx, r8, r9);
    L_1416A70F3:;
    rcx = (u64)((u64)(&g_rip_1416AA690));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141C38310_sub_1416A70A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A75C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0xf0));
    r12 = (u64)(*(u16*)(rsp + 0xf8));
    rsi = (u64)(*(u16*)(rsp + 0x118));
    rbp = (u64)(*(u16*)(rsp + 0x110));
    rdi = (u64)(*(u16*)(rsp + 0x120));
    rsp = (u64)(((rsp) + (0x100ULL)));
    zf = ((u64)(((rsp) + (0x100ULL))) == 0); sf = ((u64)(((rsp) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141042260_sub_1416A75C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A79D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 + 0x7c) = (u16)((*(u16*)(rbx + rcx*4 + 0x7c)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 + 0x7c)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1416A80CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C1F7E8));
    return rax;
}

u64 sub_1416A8140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1416A8154;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6780) = (u16)(rsi);
    L_1416A8154:;
    rdx = (u64)((u64)(&g_rip_1416A1EB0));
    rcx = (u64)((u64)(&g_rip_142CD37F0));
    rax = F_140862340_sub_1416A8140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1EB0));
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = F_140862340_sub_1416A8140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A2040));
    rcx = (u64)((u64)(&g_rip_142CCC3B0));
    rax = F_140862340_sub_1416A8140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1D90));
    rcx = (u64)((u64)(&g_rip_142CF8690));
    rax = F_140862340_sub_1416A8140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1D90));
    rcx = (u64)((u64)(&g_rip_142CD3DC0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140862340_sub_1416A8140(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A8A65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xb) = (u16)(((*(u16*)(rbx + 0xb)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 0xb)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + rdi);
    rax = F_1404FEE30_sub_1416A8A65(rcx, rdx, r8, r9);
    goto L_1416A8A7B;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1416A8A65(rcx, rdx, r8, r9);
    L_1416A8A7B:;
    rax = (u64)(*(u16*)(&g_rip_142BB6A10));
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A677C));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(&g_rip_142BB6A18) = (u16)(rbx);
    rax = F_141042200_sub_1416A8A65(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416A9600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1431A6733) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416AA83C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x884001afULL);
    rax = (u64)(u32)((((u32)(rax)) ^ (0x1afbeedULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x1afbeedULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x1afbeedULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431AF968) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AA864;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6780) = (u16)(rsi);
    L_1416AA864:;
    rdx = (u64)((u64)(&g_rip_1416A1EB0));
    rcx = (u64)((u64)(&g_rip_142CD37F0));
    rax = F_140862340_sub_1416AA83C(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1EB0));
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = F_140862340_sub_1416AA83C(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A2040));
    rcx = (u64)((u64)(&g_rip_142CCC3B0));
    rax = F_140862340_sub_1416AA83C(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1D90));
    rcx = (u64)((u64)(&g_rip_142CF8690));
    rax = F_140862340_sub_1416AA83C(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1D90));
    rcx = (u64)((u64)(&g_rip_142CD3DC0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140862340_sub_1416AA83C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416AA8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    return rax;
}

u64 sub_1416AB13A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((rdi) - (0x518ULL)));
    zf = ((u64)(rdi) == (u64)(0x518ULL)); cf = ((u64)(rdi) < (u64)(0x518ULL)); sf = ((u64)(((rdi) - (0x518ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (0x518ULL)));
    zf = ((u64)(rsi) == (u64)(0x518ULL)); cf = ((u64)(rsi) < (u64)(0x518ULL)); sf = ((u64)(((rsi) - (0x518ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1416AB2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(r13);
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi + rbx);
    rdx = (u64)(rbx);
    r8 = (u64)(u32)(0x518ULL);
    return rax;
}

u64 sub_1416AC1AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140590200_sub_1416AC1AB(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427FD8A0));
    rcx = (u64)(rsi);
    rax = F_14058F810_sub_1416AC1AB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r13));
    rcx = (u64)(rsi);
    rax = F_14058F700_sub_1416AC1AB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rsi);
    rax = F_140590200_sub_1416AC1AB(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    rdi = (u64)(rsp + 0x44);
    L_1416AC1E1:;
    r9 = (u64)(rsp + 0xb8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142CC8FB0));
    rax = F_1408634B0_sub_1416AC1AB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AC235;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AC216;
    rdx = (u64)(rax + rcx);
    L_1416AC216:;
    rcx = (u64)(rsi);
    rax = F_14058F810_sub_1416AC1AB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsi);
    rax = F_14058F700_sub_1416AC1AB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rsi);
    rax = F_140590200_sub_1416AC1AB(rcx, rdx, r8, r9);
    L_1416AC235:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416AC1E1;
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    return rax;
}

u64 sub_1416AC34F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1416ACED3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1416ACED3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1416ACFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A55AE0_sub_1416ACFF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x60) = (u8)(1ULL);
    rax = F_1402BC910_sub_1416ACFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416AD72F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140591120_sub_1416AD72F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0x5eULL);
    rax = F_1415D8A00_sub_1416AD72F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsi + 0x16e7938b)));
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A6810)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1416AD7BA;
    L_1416AD787:;
    rcx = (u64)((u64)(&g_rip_1431A6800));
    rax = F_1409936F0_sub_1416AD72F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AD7B3;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A57E40_sub_1416AD72F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rax) = (u8)(0x7fULL);
    rax = F_1402BC910_sub_1416AD72F(rcx, rdx, r8, r9);
    L_1416AD7B3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1416AD7BA:;
    rcx = (u64)((u64)(&g_rip_1431A6810));
    rax = F_1404FDC3C_sub_1416AD72F(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A6810)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416AD787;
    rcx = (u64)((u64)(&g_rip_1431A6810));
    *(u16*)(&g_rip_1431A6808) = (u16)(3ULL);
    *(u16*)(&g_rip_1431A6800) = (u16)(3ULL);
    *(u16*)(&g_rip_1431A6804) = (u16)(0x2710ULL);
    rax = F_1404FDBDC_sub_1416AD72F(rcx, rdx, r8, r9);
    goto L_1416AD787;
    return rax;
}

u64 sub_1416AD8FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x2a0ULL)));
    zf = ((u64)(((rsp) + (0x2a0ULL))) == 0); sf = ((u64)(((rsp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0x11ULL);
    rax = F_141679710_sub_1416AD8FB(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x2b8) = (u8)(0ULL);
    rax = F_140A58580_sub_1416AD8FB(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x2b8);
    r8 = (u64)(u32)(0x132ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rsp + 0x18a);
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(0x101ULL);
    rcx = (u64)(rbx);
    rax = F_1419429D0_sub_1416AD8FB(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416AD97B;
    { u8 _a = (u8)(*(u8*)(rsp + 0x2b8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416AD98A;
    rcx = (u64)(u32)(0x48ULL);
    rax = F_1415D8A00_sub_1416AD8FB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rsp = (u64)(((rsp) + (0x2a0ULL)));
    zf = ((u64)(((rsp) + (0x2a0ULL))) == 0); sf = ((u64)(((rsp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416AD97B:;
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x50) = (u8)(0x7fULL);
    rax = F_1402BC910_sub_1416AD8FB(rcx, rdx, r8, r9);
    L_1416AD98A:;
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x2a0ULL)));
    zf = ((u64)(((rsp) + (0x2a0ULL))) == 0); sf = ((u64)(((rsp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416B5590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1416B55A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(r8);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B55F7;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B55F7;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B55DF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1409BC090_sub_1416B55A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B55DF;
    rax = (u64)(u32)(*(u16*)(rax + 0x40));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x25c) = (u16)((u32)(rax));
    rax = F_1402BC910_sub_1416B55A0(rcx, rdx, r8, r9);
    L_1416B55DF:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B55F7;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1416B55F7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416B56D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x168ULL)));
    zf = ((u64)(rsp) == (u64)(0x168ULL)); cf = ((u64)(rsp) < (u64)(0x168ULL)); sf = ((u64)(((rsp) - (0x168ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1409BC090_sub_1416B56D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B5714;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1416B56D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x112ULL);
    rax = F_1415D8A00_sub_1416B56D0(rcx, rdx, r8, r9);
    L_1416B5714:;
    rsp = (u64)(((rsp) + (0x168ULL)));
    zf = ((u64)(((rsp) + (0x168ULL))) == 0); sf = ((u64)(((rsp) + (0x168ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416B57F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1409BBFA0_sub_1416B57F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_14166AB00_sub_1416B57F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rbp = (u64)(*(u16*)(rsp + 0x2b8));
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x2c0));
    rsp = (u64)(((rsp) + (0x2a0ULL)));
    zf = ((u64)(((rsp) + (0x2a0ULL))) == 0); sf = ((u64)(((rsp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1416B57F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416B5840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B58D8;
    rdx = (u64)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1409BC090_sub_1416B5840(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B58D8;
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    *(u16*)(rsp + 0x170) = (u16)(rbx);
    rbx = (u64)((u64)(&g_rip_1431A6798));
    rbx = (u64)(*(u16*)(rbx + rcx*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B58D0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1416B5840(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x1e0)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B58B0;
    rcx = (u64)(u32)(0x1efULL);
    goto L_1416B58C6;
    L_1416B58B0:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x190));
    rcx = (u64)(u32)(0x1edULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B58C6;
    rcx = (u64)(u32)(0x52ULL);
    L_1416B58C6:;
    rdx = (u64)(rsp + 0x20);
    rax = F_1415D8A00_sub_1416B5840(rcx, rdx, r8, r9);
    L_1416B58D0:;
    rbx = (u64)(*(u16*)(rsp + 0x170));
    L_1416B58D8:;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1416B5840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416B5D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14109AC90_sub_1416B5D30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416B7250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1431A6798));
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1416B77E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    *(u8*)(&g_rip_1431A67A8) = (u8)((u8)(rcx));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A99D20_sub_1416B77E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1402BC910_sub_1416B77E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416B8678(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_14020C130_sub_1416B8678(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1416B9630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1427FE340));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_1416B9630(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416B96A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F100_sub_1416B96A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B96CE;
    rdx = (u64)((u64)(&g_rip_1427FE360));
    rax = F_140591120_sub_1416B96A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416B96CE:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405904A0_sub_1416B96A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416B9717;
    rcx = (u64)(rax + rax*4);
    rax = (u64)((u64)(&g_rip_1431A68F0));
    rax = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B9717;
    rax = (u64)(*(u16*)(rax + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B9717;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1416B96A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416B9717:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1416B96A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BA001(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r15))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_1416BA001(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rdi + 0x2078)) & (u16)(0x202ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_1416BB528(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416BB7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_1416BFC00_sub_1416BB7D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BB800;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1415F2A00_sub_1416BB7D0(rcx, rdx, r8, r9);
    L_1416BB800:;
    rax = F_14109A9F0_sub_1416BB7D0(rcx, rdx, r8, r9);
    rax = F_14109AA30_sub_1416BB7D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x88ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x88ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x88ULL)); sf = ((u8)((((u8)(rax)) - (0x88ULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(&g_rip_12F5DFE6F))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(&g_rip_12F5DFE6F)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(&g_rip_12F5DFE6F)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8));
    rdi = (u64)(u32)(*(u16*)(r9));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BB83D;
    rcx = (u64)(rbx);
    rax = F_1407E4860_sub_1416BB7D0(rcx, rdx, r8, r9);
    L_1416BB83D:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1416BB847;
    rax = F_14109AA70_sub_1416BB7D0(rcx, rdx, r8, r9);
    L_1416BB847:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BB854;
    rcx = (u64)(rbx);
    rax = F_1407E4A60_sub_1416BB7D0(rcx, rdx, r8, r9);
    L_1416BB854:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BB8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1416BB8A7;
    rax = F_14109AA60_sub_1416BB8A0(rcx, rdx, r8, r9);
    L_1416BB8A7:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BB8B4;
    rcx = (u64)(rbx);
    rax = F_1407E4A60_sub_1416BB8A0(rcx, rdx, r8, r9);
    L_1416BB8B4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BB980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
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
    rax = F_1407478A0_sub_1416BB980(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + rdx*4));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BBF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1406DA640_sub_1416BBF20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416BC840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1ae9fecULL)));
    zf = ((u32)((((u32)(rax)) | (0x1ae9fecULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1ae9fecULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BC859;
    rax = F_14109AA50_sub_1416BC840(rcx, rdx, r8, r9);
    rax = F_14109AA40_sub_1416BC840(rcx, rdx, r8, r9);
    rax = F_14109AA00_sub_1416BC840(rcx, rdx, r8, r9);
    L_1416BC859:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BDD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (0x4698ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(0x4698ULL)); cf = ((u32)((u32)(r8)) < (u32)(0x4698ULL)); sf = ((u32)((((u32)(r8)) - (0x4698ULL))) >> (31)) & 1; of = 0;
    rax = F_1404FEE30_sub_1416BDD30(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6B70) = (u16)((*(u16*)(&g_rip_1431A6B70)) - 1); zf = ((u16)(*(u16*)(&g_rip_1431A6B70)) == 0);
    return rax;
}

u64 sub_1416BDD42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14109A9D0_sub_1416BDD42(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    return F_1416BDE76_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1a5ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x29ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1a6ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x124ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r8 + 0xc));
    rax = F_1413CFBA0_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x226ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x3c6ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x22fULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1a9ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x276ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x28eULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x28fULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x290ULL);
    rax = F_1415D8A00_sub_1416BDD42(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = F_1416BF530_sub_1416BDD42(rcx, rdx, r8, r9);
    return F_1416BDE76_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x125ULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1aaULL);
    return F_1416BDE71_sub_1416BDD42(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1a0ULL);
    return rax;
}

extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C30320;
extern u8 g_rip_142C30500;
u64 F_1401FFE10_sub_141681E90(u64, u64, u64, u64);
u64 F_14020AD90_sub_141681E90(u64, u64, u64, u64);
u64 F_141098B20_sub_141681E90(u64, u64, u64, u64);
u64 F_14168BD60_sub_141681E90(u64, u64, u64, u64);
u64 F_14168BE60_sub_141681E90(u64, u64, u64, u64);
u64 F_1412686F0_sub_141682F90(u64, u64, u64, u64);
u64 F_141689570_sub_14168964F(u64, u64, u64, u64);
u64 F_140590440_sub_141699B90(u64, u64, u64, u64);
u64 F_140590440_sub_141699F60(u64, u64, u64, u64);
u64 F_140212C90_sub_1416A1830(u64, u64, u64, u64);
extern u8 g_rip_1431A6498;
extern u8 g_rip_1431A64A0;
extern u8 g_rip_1431A6748;
u64 F_141042210_sub_1416A2440(u64, u64, u64, u64);
u64 F_1416A99A0_sub_1416A2440(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
extern u8 g_rip_142C2A9A0;
extern u8 g_rip_142C2AA20;
extern u8 g_rip_142C31170;
extern u8 g_rip_142C311C0;
extern u8 g_rip_1431A64C8;
u64 F_1401FE710_sub_1416A5360(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416A5360(u64, u64, u64, u64);
u64 F_140213550_sub_1416A5360(u64, u64, u64, u64);
u64 F_14027CD60_sub_1416A5360(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1416A5360(u64, u64, u64, u64);
u64 F_14169CE30_sub_1416A5360(u64, u64, u64, u64);
u64 F_1416A5000_sub_1416A5360(u64, u64, u64, u64);
extern u8 g_rip_1431A6450;
extern u8 g_rip_1431A6458;
extern u8 g_rip_1431A6468;
extern u8 g_rip_1431A6470;
extern u8 g_rip_1431A6480;
extern u8 g_rip_1431A6488;
extern u8 g_rip_1431A6730;
extern u8 g_rip_1431A6732;
u64 F_140A3F9E0_sub_1416A7ABB(u64, u64, u64, u64);
u64 F_140A3FB10_sub_1416A7ABB(u64, u64, u64, u64);
u64 F_140A44750_sub_1416A7ABB(u64, u64, u64, u64);
u64 F_141042230_sub_1416A7ABB(u64, u64, u64, u64);
extern u8 g_rip_1431A6731;
u64 F_1404FEE30_sub_1416A7BF0(u64, u64, u64, u64);
u64 F_140AF6060_sub_1416A7BF0(u64, u64, u64, u64);
u64 F_141042250_sub_1416A7BF0(u64, u64, u64, u64);
u64 F_1416A2440_sub_1416A7BF0(u64, u64, u64, u64);
extern u8 g_rip_1426EFB70;
extern u8 g_rip_142BB69F0;
extern u8 g_rip_1431A64B0;
extern u8 g_rip_1431A64B8;
extern u8 g_rip_1431A672B;
extern u8 g_rip_1431A672C;
u64 F_14020AD90_sub_1416AA700(u64, u64, u64, u64);
u64 F_140862340_sub_1416AA700(u64, u64, u64, u64);
u64 F_140A44750_sub_1416AA700(u64, u64, u64, u64);
u64 F_1416AAF60_sub_1416AA700(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416ABB80(u64, u64, u64, u64);
extern u8 g_rip_1431A67E0;
extern u8 g_rip_1431A67E8;
extern u8 g_rip_1431A67F0;
extern u8 g_rip_1431A67F8;
u64 F_14162A7F0_sub_1416B7220(u64, u64, u64, u64);
extern u8 g_rip_142C31290;
extern u8 g_rip_142C31291;
extern u8 g_rip_142C312C0;
extern u8 g_rip_142C312C1;
u64 F_14020ACA0_sub_1416B9020(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416B9020(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1416B9020(u64, u64, u64, u64);
u64 F_1404FF610_sub_1416B9020(u64, u64, u64, u64);
u64 F_14058F700_sub_1416BA4DC(u64, u64, u64, u64);
u64 F_1416BBF30_sub_1416BA4DC(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1427FEC98;
extern u8 g_rip_1427FECB8;
extern u8 g_rip_1427FECD8;
u64 F_1416BED1D_sub_1416BECD0(u64, u64, u64, u64);
extern u8 g_rip_1431A6840;
u64 F_14109AA40_sub_1416BFBB0(u64, u64, u64, u64);

u64 sub_141681E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141681E90:;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141681EA4;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141681E90;
    L_141681EA4:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 8);
    if (!zf) { rcx = (u64)(rax); }
    if (zf) goto L_141681EE6;
    L_141681EB1:;
    rax = (u64)(u32)(*(u16*)(r9 + 0x30));
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) { r9 = (u64)(rdx); }
    rdx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141681EB1;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141681EE6;
    L_141681ED0:;
    rdx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141681EB1;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141681ED0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141681EB1;
    L_141681EE6:;
    *(u8*)(r14 + 0x28) = (u8)(1ULL);
    rcx = (u64)(r14);
    r8 = (u64)(*(u16*)(r9 + 0x10));
    rdx = (u64)(*(u16*)(r9 + 8));
    rax = F_1401FFE10_sub_141681E90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141681F71;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141681F5B;
    L_141681F05:;
    rbx = (u64)(*(u16*)(rdi + rsi*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141681F53;
    L_141681F10:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx));
    if ((sf != of)) goto L_141681F31;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141681E90(rcx, rdx, r8, r9);
    L_141681F31:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C30320));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141681E90(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141681F10;
    rdi = (u64)(*(u16*)(rbp - 0x29));
    L_141681F53:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141681F05;
    L_141681F5B:;
    rcx = (u64)(rdi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C30500));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141681E90(rcx, rdx, r8, r9);
    L_141681F71:;
    r13 = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x16f3de61) = (u16)(((*(u16*)(rax + 0x16f3de61)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rax + 0x16f3de61)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x16f3de61)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x2a8ULL)));
    zf = ((u64)(((rcx) + (0x2a8ULL))) == 0); sf = ((u64)(((rcx) + (0x2a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14168BD60_sub_141681E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x288);
    rax = F_14168BE60_sub_141681E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x158);
    rax = F_14168BD60_sub_141681E90(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141098B20_sub_141681E90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141682F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x148)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(r8);
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    if (!zf) goto L_141682FE7;
    { u16 _a = (u16)(*(u16*)(rcx + 0x150)), _b = (u16)(0x21ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1416830A6;
    { u16 _a = (u16)(*(u16*)(rcx + 0x154)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416830A6;
    { u16 _a = (u16)(*(u16*)(rcx + 0x14c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416830A6;
    L_141682FE7:;
    rax = F_1412686F0_sub_141682F90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168301B;
    rax = (u64)(*(u16*)(rax + 0xe9a0));
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168301B;
    rax = (u64)(rbx + 0xf8);
    *(u16*)(r12) = (u16)(0ULL);
    *(u16*)(r15) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1416830B7;
    L_14168301B:;
    r14 = (u64)(u32)(*(u16*)(rbx + 0xd8));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416830A6;
    r13 = (u64)(*(u16*)(rbx + 0xe0));
    L_141683040:;
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    r11 = (u64)(((r11) + (r13)));
    zf = ((u64)(((r11) + (r13))) == 0); sf = ((u64)(((r11) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(r11 + 0x18));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168309E;
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x148));
    L_141683060:;
    rax = (u64)(rcx + rcx*4);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141683097;
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x14c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141683097;
    if ((!cf && !zf)) goto L_141683097;
    rdx = (u64)(u32)(*(u16*)(rax + 0x10));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x150)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141683097;
    if ((!zf && (sf == of))) goto L_141683097;
    rdx = (u64)(u32)(*(u16*)(rax + 0x14));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x154)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141683097;
    if ((cf || zf)) goto L_1416830D6;
    L_141683097:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141683060;
    L_14168309E:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141683040;
    L_1416830A6:;
    *(u16*)(r12) = (u16)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(0ULL);
    L_1416830B7:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416830D6:;
    *(u16*)(r12) = (u16)(r11);
    *(u16*)(r15) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1416830B7;
    return rax;
}

u64 sub_141688FB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1000000) = (u16)(((*(u16*)(rbx + 0x1000000)) - (0x48ULL) - (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx + 0x9b) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14168964F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0xd78b48c68b44ffff) = (u16)((u32)(rax));
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_141689570_sub_14168964F(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141689570_sub_14168964F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141689830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x17) = (u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x3b7cb800) = (u16)(((*(u16*)(rbp - 0x3b7cb800)) - ((u32)(rbp)) - (cf ? 1 : 0)));
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14168D320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x168d6d10168d6));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rax) = (u16)(((*(u16*)(rdx + rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx + rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx + rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141694A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0xa) = (u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0x75ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0x75ULL) & 7)) & 7))));
    return rax;
}

u64 sub_141694A26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rcx - 0x75) = (u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141694A41;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141694A41:;
    *(u16*)(rcx) = (u16)(r9);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & (0xa2b0ab9aULL)));
    zf = ((u16)(((*(u16*)(rax)) & (0xa2b0ab9aULL))) == 0); sf = ((u16)(((*(u16*)(rax)) & (0xa2b0ab9aULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694A71;
    rdx = (u64)((long long)(short)(*(u16*)(&g_rip_142BB6630)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141694A78;
    L_141694A71:;
    rdx = (u64)((u64)(&g_rip_142BB6638));
    L_141694A78:;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694ABB;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141694A9D;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694A9D;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141694AA4;
    L_141694A9D:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141694AA4:;
    *(u16*)(rcx) = (u16)(r9);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    L_141694ABB:;
    return rax;
    return rax;
}

u64 sub_14169841C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x5a8) = (u16)(((*(u16*)(rbx + 0x5a8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x58c) = (u16)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x490ULL)));
    zf = ((u64)(((rsp) + (0x490ULL))) == 0); sf = ((u64)(((rsp) + (0x490ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141699B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_140590440_sub_141699B90(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) & (0xefULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xefULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xefULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141699F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = F_140590440_sub_141699F60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xfffdULL);
    *(u16*)(rbx + 0x94) = (u16)(((*(u16*)(rbx + 0x94)) & ((u16)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x94)) & ((u16)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x94)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rax)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & (2ULL)));
    zf = ((u16)((((u16)(rax)) & (2ULL))) == 0); sf = ((u16)((((u16)(rax)) & (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x94) = (u16)(((*(u16*)(rbx + 0x94)) | ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x94)) | ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x94)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax - 0x680fcb0b) = (u16)(((*(u16*)(rax - 0x680fcb0b)) << (0x92ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x680fcb0b)) << (0x92ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x680fcb0b)) << (0x92ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14169A840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14169A851;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14169A851:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416A1830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xb7ULL) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rdi + 0x58);
    rax = F_140212C90_sub_1416A1830(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x80);
    rcx = (u64)(rdi + 0x80);
    rax = F_140212C90_sub_1416A1830(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xa8);
    rcx = (u64)(rdi + 0xa8);
    rax = F_140212C90_sub_1416A1830(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xd0);
    rcx = (u64)(rdi + 0xd0);
    rax = F_140212C90_sub_1416A1830(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xf8);
    rcx = (u64)(rdi + 0xf8);
    rax = F_140212C90_sub_1416A1830(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x120);
    rcx = (u64)(rdi + 0x120);
    rax = F_140212C90_sub_1416A1830(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x148);
    rcx = (u64)(rdi + 0x148);
    rax = F_140212C90_sub_1416A1830(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x170));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x170) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416A2440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_1431A6733)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416A24BB;
    rcx = (u64)(((i32)(*(u16*)(&g_rip_1431A64A0)) * (i32)(0xf8ULL)));
    rax = (u64)(*(u16*)(&g_rip_1431A6498));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A24BB;
    rdx = (u64)(*(u16*)(&g_rip_1431A6748));
    L_1416A2470:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416A2485;
    rax = (u64)(((rax) + (0xf8ULL)));
    zf = ((u64)(((rax) + (0xf8ULL))) == 0); sf = ((u64)(((rax) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416A2470;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1416A2485:;
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x3fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1416A249D;
    rdx = (u64)(0x9000000000000001ULL);
    cf = ((u64)(rdx) >> ((rcx) & 63)) & 1;
    if (cf) goto L_1416A24BB;
    L_1416A249D:;
    *(u8*)(&g_rip_1431A6733) = (u8)(0ULL);
    *(u8*)(rsp + 0x34) = (u8)(0ULL);
    rax = F_1416A99A0_sub_1416A2440(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rdx = (u64)(rsp + 0x30);
    rax = F_141042210_sub_1416A2440(rcx, rdx, r8, r9);
    L_1416A24BB:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416A4F11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 3) = (u16)(((*(u16*)(rax + 3)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 3)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 3)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x3b) = (u8)((((u8)(*(u8*)(rax + 0x3b)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax + 0x3b)) << ((8 - ((1ULL) & 7)) & 7))));
    return rax;
    return rax;
}

u64 sub_1416A5360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx + r12*4);
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A537F;
    r8 = (u64)(rax);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    L_1416A5370:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx + r8) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416A5370;
    L_1416A537F:;
    r13 = (u64)(*(u16*)(rbp - 0x19));
    cf = ((u64)(r13) >> ((0x3fULL) & 63)) & 1;
    if (cf) goto L_1416A539D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A539D:;
    rax = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rbp - 0x29) = (u16)(rsi);
    r13 = (u64)(((r13) & (rax)));
    zf = ((u64)(((r13) & (rax))) == 0); sf = ((u64)(((r13) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x19) = (u16)(r13);
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1416A53C0;
    rax = (u64)(u32)(*(u16*)(rsi + rbx*4));
    *(u16*)(rsi + r12*4) = (u16)((u32)(rax));
    goto L_1416A53C4;
    L_1416A53C0:;
    *(u16*)(rsi + r12*4) = (u16)((u32)(rdi));
    L_1416A53C4:;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    rdi = (u64)(0xff51afd7ed558ccdULL);
    *(u16*)(rbp - 0x21) = (u16)(r12);
    r10 = (u64)(0xc4ceb9fe1a85ec53ULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x6f));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_1431A64C8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rax));
    if (!cf) goto L_1416A53FC;
    r8 = (u64)(*(u16*)(rbp - 0x41));
    r9 = (u64)(*(u16*)(rbp - 0x49));
    return F_1416A5000_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A53FC:;
    r13 = (u64)(*(u16*)(rbp - 0x69));
    rbx = (u64)(*(u16*)(rbp - 0x61));
    rax = (u64)(r12*4);
    rcx = (u64)(rsi);
    r8 = (u64)(rax);
    rdx = (u64)(rax + rsi);
    r8 = (u64)(((long long)(r8) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbp - 0x49);
    rax = F_14169CE30_sub_1416A5360(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp + 0x7f));
    rsi = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A55FC;
    rax = (u64)(r14);
    rcx = (u64)(0x800000000000000fULL);
    L_1416A5440:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A544A;
    rdi = (u64)(r14);
    goto L_1416A54AE;
    L_1416A544A:;
    r8 = (u64)(u32)(*(u16*)(r15 + rax*4));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((long long)(rax) * (long long)(rdi)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(r13 - 1);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + rcx*8));
    rdx = (u64)(rbx + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A54A1;
    L_1416A5490:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416A54A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A5490;
    L_1416A54A1:;
    rdi = (u64)(*(u16*)(rdx));
    rcx = (u64)(0x800000000000000fULL);
    L_1416A54AE:;
    rdi = (u64)(*(u16*)(rdi + 0x10));
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416A54FF;
    rbx = (u64)(0xffffffffffffffffULL);
    L_1416A54C0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1416A54C0;
    rax = (u64)(rbp + 7);
    *(u16*)(rbp - 1) = (u16)(rcx);
    rcx = (u64)(rbp - 0x11);
    *(u16*)(rbp - 0x11) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rbp - 9) = (u16)(r14);
    *(u8*)(rbp + 7) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_1416A5360(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A5520;
    rcx = (u64)(*(u16*)(rbp - 0x11));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1416A5360(rcx, rdx, r8, r9);
    goto L_1416A5520;
    L_1416A54FF:;
    rax = (u64)(rbp + 7);
    *(u16*)(rbp - 1) = (u16)(rcx);
    rbx = (u64)(r14);
    *(u16*)(rbp - 0x11) = (u16)(rax);
    rcx = (u64)(rbp - 0x11);
    *(u8*)(rbp + 7) = (u8)((u8)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 9) = (u16)(r14);
    rax = F_1401FE710_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A5520:;
    rdi = (u64)(*(u16*)(rbp + 0x67));
    rcx = (u64)(rbp - 0x11);
    rax = (u64)(*(u16*)(rbp - 0x11));
    *(u8*)(rax + rbx) = (u8)((u8)(r14));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) - (r9)));
    zf = ((u64)(rcx) == (u64)(r9)); cf = ((u64)(rcx) < (u64)(r9)); sf = ((u64)(((rcx) - (r9))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 9) = (u16)(rbx);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416A5584;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdi);
    rax = F_140213550_sub_1416A5360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(*(u16*)(rdi));
    L_1416A5584:;
    rax = (u64)(rcx + rcx*4);
    r8 = (u64)(r9 + rax*8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A55AC;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(r8);
    if (!cf) goto L_1416A55A3;
    rax = (u64)(rbx + rbx*4);
    rdx = (u64)(r9 + rax*8);
    goto L_1416A55A7;
    L_1416A55A3:;
    rdx = (u64)(rbp - 0x11);
    L_1416A55A7:;
    rax = F_14027CD60_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A55AC:;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 1)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A55D7;
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A55D7:;
    rbx = (u64)(*(u16*)(rbp - 0x61));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(0x800000000000000fULL);
    rdi = (u64)(0xff51afd7ed558ccdULL);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1416A5440;
    L_1416A55FC:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x19)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416A5618;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6368));
    rcx = (u64)(r15);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A5618:;
    rax = (u64)(*(u16*)(rbp - 0x61));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A5680;
    rdi = (u64)(r14);
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A566A;
    L_1416A5630:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A5662;
    L_1416A5640:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C31170));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A5360(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A5640;
    rax = (u64)(*(u16*)(rbp - 0x61));
    L_1416A5662:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1416A5630;
    L_1416A566A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C311C0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A5680:;
    rax = (u64)(*(u16*)(rbp - 0x41));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A56E4;
    rdx = (u64)(*(u16*)(rbp - 0x49));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A56CE;
    L_1416A5692:;
    rcx = (u64)(*(u16*)(rax + r14*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A56C6;
    L_1416A56A0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C2A9A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A5360(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A56A0;
    rax = (u64)(*(u16*)(rbp - 0x41));
    rdx = (u64)(*(u16*)(rbp - 0x49));
    L_1416A56C6:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1416A5692;
    L_1416A56CE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2AA20));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A5360(rcx, rdx, r8, r9);
    L_1416A56E4:;
    rax = (u64)(*(u16*)(rbp + 0x67));
    rsp = (u64)(((rsp) + (0xb8ULL)));
    zf = ((u64)(((rsp) + (0xb8ULL))) == 0); sf = ((u64)(((rsp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416A7ABB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1416A7AC0:;
    rcx = (u64)(rbx);
    rax = F_140A44750_sub_1416A7ABB(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x5468ULL)));
    zf = ((u64)(((rbx) + (0x5468ULL))) == 0); sf = ((u64)(((rbx) + (0x5468ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416A7AC0;
    rcx = (u64)(*(u16*)(&g_rip_1431A6450));
    rax = (u64)(0xc21bdd800c21bdd9ULL);
    rsi = (u64)(((rsi) - (rcx)));
    zf = ((u64)(rsi) == (u64)(rcx)); cf = ((u64)(rsi) < (u64)(rcx)); sf = ((u64)(((rsi) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rsi)); rdx = 0;
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (0xeULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xeULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xeULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6458) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_1431A6470));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A7B60;
    rbx = (u64)(*(u16*)(&g_rip_1431A6468));
    rdx = (u64)(((long long)(rax) * (long long)(0x5560ULL)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A7B60;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rcx = (u64)(rbx);
    rax = F_140A3F9E0_sub_1416A7ABB(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(&g_rip_1431A6468))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(&g_rip_1431A6468))); cf = ((u64)(rbx) < (u64)(*(u16*)(&g_rip_1431A6468))); sf = ((u64)(((rbx) - (*(u16*)(&g_rip_1431A6468)))) >> (63)) & 1; of = 0;
    rax = (u64)(0xbfe802ffa00bfe81ULL);
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (0xeULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xeULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xeULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6470) = (u16)(rdx);
    L_1416A7B60:;
    rax = (u64)(*(u16*)(&g_rip_1431A6488));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A7BC0;
    rbx = (u64)(*(u16*)(&g_rip_1431A6480));
    rdx = (u64)(((long long)(rax) * (long long)(0x128ULL)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A7BC0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rcx = (u64)(rbx);
    rax = F_140A3FB10_sub_1416A7ABB(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(&g_rip_1431A6480))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(&g_rip_1431A6480))); cf = ((u64)(rbx) < (u64)(*(u16*)(&g_rip_1431A6480))); sf = ((u64)(((rbx) - (*(u16*)(&g_rip_1431A6480)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x3759f22983759f23ULL);
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6488) = (u16)(rdx);
    L_1416A7BC0:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r15 + 0x20)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(&g_rip_1431A6730) = (u8)((u8)(rax));
    *(u8*)(&g_rip_1431A6732) = (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141042230_sub_1416A7ABB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A7BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416A7C1F;
    rdx = (u64)(rcx + 0x28);
    *(u8*)(&g_rip_1431A6731) = (u8)(1ULL);
    rcx = (u64)((u64)(&g_rip_1431A6498));
    rax = F_140AF6060_sub_1416A7BF0(rcx, rdx, r8, r9);
    rax = F_141042250_sub_1416A7BF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1416A2440_sub_1416A7BF0(rcx, rdx, r8, r9);
    L_1416A7C1F:;
    rax = (u64)(*(u16*)(&g_rip_1431A64A0));
    *(u8*)(&g_rip_1431A6731) = (u8)(0ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A7CD0;
    rcx = (u64)(((long long)(rax) * (long long)(0xf8ULL)));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(*(u16*)(&g_rip_1431A6498));
    r9 = (u64)(rcx + rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A7CCA;
    rcx = (u64)(((rcx) - (r9)));
    zf = ((u64)(rcx) == (u64)(r9)); cf = ((u64)(rcx) < (u64)(r9)); sf = ((u64)(((rcx) - (r9))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(0x8421084210842109ULL);
    rax = (u64)(rsi);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(((long long)(rdx) * (long long)(0xf8ULL)));
    rdx = (u64)(r9);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1416A7BF0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(&g_rip_1431A6498))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(&g_rip_1431A6498))); cf = ((u64)(rbx) < (u64)(*(u16*)(&g_rip_1431A6498))); sf = ((u64)(((rbx) - (*(u16*)(&g_rip_1431A6498)))) >> (63)) & 1; of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A64A0) = (u16)(rdx);
    L_1416A7CCA:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_1416A7CD0:;
    rax = F_141042250_sub_1416A7BF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1416A2440_sub_1416A7BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A8C32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rsi + 1)); *(u16*)(rsi + 1) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x157));
    *(u8*)(rdi + 0x157) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1416AA700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(&g_rip_1431A6458)) * (i32)(0x5468ULL)));
    rbx = (u64)(*(u16*)(&g_rip_1431A6450));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A672C) = (u16)((u32)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416AA745;
    L_1416AA731:;
    rcx = (u64)(rbx);
    rax = F_140A44750_sub_1416AA700(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x5468ULL)));
    zf = ((u64)(((rbx) + (0x5468ULL))) == 0); sf = ((u64)(((rbx) + (0x5468ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416AA731;
    L_1416AA745:;
    rdi = (u64)(((i32)(*(u16*)(&g_rip_1431A6488)) * (i32)(0x128ULL)));
    rbx = (u64)(*(u16*)(&g_rip_1431A6480));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6458) = (u16)(rsi);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416AA7A6;
    rbx = (u64)(((rbx) + (0x110ULL)));
    zf = ((u64)(((rbx) + (0x110ULL))) == 0); sf = ((u64)(((rbx) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1416AA770:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AA793;
    { u8 _a = (u8)(*(u8*)(rbx + 0xc)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416AA793;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426EFB70));
    r8 = (u64)(u32)(0x82ULL);
    rax = F_14020AD90_sub_1416AA700(rcx, rdx, r8, r9);
    L_1416AA793:;
    rbx = (u64)(((rbx) + (0x128ULL)));
    zf = ((u64)(((rbx) + (0x128ULL))) == 0); sf = ((u64)(((rbx) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x110);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416AA770;
    L_1416AA7A6:;
    rdi = (u64)(((i32)(*(u16*)(&g_rip_1431A64B8)) * (i32)(0x5420ULL)));
    rbx = (u64)(*(u16*)(&g_rip_1431A64B0));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6488) = (u16)(rsi);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416AA802;
    rbx = (u64)(((rbx) + (0x3450ULL)));
    zf = ((u64)(((rbx) + (0x3450ULL))) == 0); sf = ((u64)(((rbx) + (0x3450ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1416AA7D0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416AA7EF;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1F7E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416AA700(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_1416AA7EF:;
    rbx = (u64)(((rbx) + (0x5420ULL)));
    zf = ((u64)(((rbx) + (0x5420ULL))) == 0); sf = ((u64)(((rbx) + (0x5420ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x3450);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416AA7D0;
    L_1416AA802:;
    rcx = (u64)((u64)(&g_rip_142BB69F0));
    *(u16*)(&g_rip_1431A64B8) = (u16)(rsi);
    rax = F_1416AAF60_sub_1416AA700(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A6780));
    *(u8*)(&g_rip_1431A6731) = (u8)((u8)(rsi));
    *(u8*)(&g_rip_1431A6730) = (u8)((u8)(rsi));
    *(u8*)(&g_rip_1431A6732) = (u8)((u8)(rsi));
    *(u8*)(&g_rip_1431A672B) = (u8)((u8)(rsi));
    *(u16*)(&g_rip_1431A64A0) = (u16)(rsi);
    *(u8*)(&g_rip_1431A6733) = (u8)((u8)(rsi));
    *(u16*)(&g_rip_1431AF968) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AA864;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6780) = (u16)(rsi);
    L_1416AA864:;
    rdx = (u64)((u64)(&g_rip_1416A1EB0));
    rcx = (u64)((u64)(&g_rip_142CD37F0));
    rax = F_140862340_sub_1416AA700(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1EB0));
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = F_140862340_sub_1416AA700(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A2040));
    rcx = (u64)((u64)(&g_rip_142CCC3B0));
    rax = F_140862340_sub_1416AA700(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1D90));
    rcx = (u64)((u64)(&g_rip_142CF8690));
    rax = F_140862340_sub_1416AA700(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1416A1D90));
    rcx = (u64)((u64)(&g_rip_142CD3DC0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140862340_sub_1416AA700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416ABB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1572603ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416ABB80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416B3BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x44ULL)));
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1416B4640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(&g_rip_1431A67F8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416B464B;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1416B464B:;
    rax = (u64)(*(u16*)(&g_rip_1431A67E8));
    rcx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(((rcx) + (*(u16*)(&g_rip_1431A67F0))));
    zf = ((u64)(((rcx) + (*(u16*)(&g_rip_1431A67F0)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(&g_rip_1431A67F0)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (2ULL)));
    zf = ((u64)(((rdx) >> (2ULL))) == 0); sf = ((u64)(((rdx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rcx) * (long long)(0x338ULL)));
    rcx = (u64)(*(u16*)(&g_rip_1431A67E0));
    rax = (u64)(((rax) + (*(u16*)(rcx + rdx*8))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + rdx*8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + rdx*8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416B7220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1431A6798));
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)(8ULL);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    r8 = (u64)(*(u16*)(rax + r8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B724D;
    rdx = (u64)(rcx);
    rcx = (u64)(*(u16*)(r8 + 0x1e8));
    return F_14162A7F0_sub_1416B7220(rcx, rdx, r8, r9);
    L_1416B724D:;
    return rax;
    return rax;
}

u64 sub_1416B7550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0xb0000018ULL);
    *(u16*)(rbp + rcx*4 - 0x64) = (u16)(((*(u16*)(rbp + rcx*4 - 0x64)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + rcx*4 - 0x64)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*4 - 0x64)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xa0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xa0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xa0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416B9020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x18));
    r15 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B9171;
    rax = (u64)(rdx + 4);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    r14 = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(((rax) >> (2ULL)));
    zf = ((u64)(((rax) >> (2ULL))) == 0); sf = ((u64)(((rax) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1416B916C;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B907F;
    rax = (u64)(r14 + 1);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1416B9085;
    L_1416B9075:;
    r14 = (u64)(((r14) + (r14)));
    zf = ((u64)(((r14) + (r14))) == 0); sf = ((u64)(((r14) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1416B9075;
    goto L_1416B9085;
    L_1416B907F:;
    r14 = (u64)(u32)(8ULL);
    L_1416B9085:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C312C0));
    rcx = (u64)((u64)(&g_rip_142C312C1));
    r9 = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B90B6;
    L_1416B90A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B90A0;
    L_1416B90B6:;
    rcx = (u64)(r14*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C312C0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_1416B9020(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    rdi = (u64)(*(u16*)(r15 + 0x10));
    rdx = (u64)(*(u16*)(r15));
    rdi = (u64)(((rdi) >> (2ULL)));
    zf = ((u64)(((rdi) >> (2ULL))) == 0); sf = ((u64)(((rdi) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 - 1);
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi*8);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1416B9020(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FEE30_sub_1416B9020(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FF610_sub_1416B9020(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142C312C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416B9020(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (3ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (3ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (3ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(r15) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r14);
    L_1416B916C:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    L_1416B9171:;
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (2ULL)));
    zf = ((u64)(((rax) >> (2ULL))) == 0); sf = ((u64)(((rax) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rdi = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rdi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B9204;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C31290));
    rcx = (u64)((u64)(&g_rip_142C31291));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B91D4;
    L_1416B91C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    rbp = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B91C0;
    L_1416B91D4:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C31290));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(u32)(0xce0ULL);
    rax = F_14020ACA0_sub_1416B9020(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    L_1416B9204:;
    rcx = (u64)(*(u16*)(r15));
    return rax;
}

u64 sub_1416B956C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1416BA4DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rbx - 0x3174b630) = (u8)(((*(u8*)(rbx - 0x3174b630)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3174b630)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3174b630)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14058F700_sub_1416BA4DC(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_1416BBF30_sub_1416BA4DC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r14);
    return rax;
}

u64 sub_1416BD1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BD23C;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1416BD223;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r8 + 0x2218);
    rax = (u64)(u32)((u32)(rcx));
    L_1416BD1F8:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BD20E;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(((rdx) + (0x248ULL)));
    zf = ((u64)(((rdx) + (0x248ULL))) == 0); sf = ((u64)(((rdx) + (0x248ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416BD1F8;
    rax = (u64)(rcx);
    return rax;
    L_1416BD20E:;
    rcx = (u64)(((long long)(rax) * (long long)(0x248ULL)));
    rcx = (u64)(((rcx) + (0x2210ULL)));
    zf = ((u64)(((rcx) + (0x2210ULL))) == 0); sf = ((u64)(((rcx) + (0x2210ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    return rax;
    L_1416BD223:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416BD23C;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((long long)(rax) * (long long)(0x248ULL)));
    rax = (u64)(r8 + 0x2210);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1416BD23C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416BECD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rsi)); rsi = (u64)(u32)(*(u16*)(rdi + 0x4c000000)); *(u16*)(rdi + 0x4c000000) = (u16)(_xt); }
    rax = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(r8 + rdx*4 + 0x16bf2b8));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1427FEC98));
    return F_1416BED1D_sub_1416BECD0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1427FECB8));
    return F_1416BED1D_sub_1416BECD0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1427FECD8));
    return rax;
}

u64 sub_1416BFBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1431A68F0));
    r10 = (u64)((u64)(&g_rip_1431A6B70));
    L_1416BFBC1:;
    rax = (u64)(*(u16*)(r8 + 8));
    rdx = (u64)(u32)(r9 + 1);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rdx = (u64)(u32)((u32)(r9)); }
    r8 = (u64)(((r8) + (0x28ULL)));
    zf = ((u64)(((r8) + (0x28ULL))) == 0); sf = ((u64)(((r8) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416BFBC1;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BFBFD;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1416BFBFD;
    { u64 _a = (u64)(rcx), _b = (u64)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1416BFBFD;
    *(u16*)(&g_rip_1431A6840) = (u16)(rcx);
    return F_14109AA40_sub_1416BFBB0(rcx, rdx, r8, r9);
    L_1416BFBFD:;
    return rax;
    return rax;
}

u64 F_140537BE0_sub_141683140(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1427BBE48;
u64 F_1411081A0_sub_141683F90(u64, u64, u64, u64);
u64 F_141683F1D_sub_141683F90(u64, u64, u64, u64);
u64 F_141683F2F_sub_141683F90(u64, u64, u64, u64);
extern u8 g_rip_1431ADB68;
u64 F_1402240A0_sub_141684530(u64, u64, u64, u64);
u64 F_1416D6210_sub_141684530(u64, u64, u64, u64);
extern u8 g_rip_1427FC750;
u64 F_141484370_sub_141688440(u64, u64, u64, u64);
u64 F_141682F90_sub_141688440(u64, u64, u64, u64);
u64 F_141684780_sub_141688440(u64, u64, u64, u64);
extern u8 g_rip_1427FC724;
u64 F_1405380A0_sub_141689080(u64, u64, u64, u64);
u64 F_141238650_sub_141689EEB(u64, u64, u64, u64);
u64 F_141A4E6A0_sub_14168B050(u64, u64, u64, u64);
extern u8 g_rip_1431A5E30;
extern u8 g_rip_1431A5E34;
u64 F_14058F7F0_sub_141690BF0(u64, u64, u64, u64);
extern u8 g_rip_142BB6610;
extern u8 g_rip_142BB6628;
extern u8 g_rip_1431A5E14;
u64 F_141697990_sub_141694C00(u64, u64, u64, u64);
u64 F_141697B50_sub_141694C00(u64, u64, u64, u64);
u64 F_141768B00_sub_141694C00(u64, u64, u64, u64);
extern u8 g_rip_142C30A40;
u64 F_14026DEC0_sub_141697810(u64, u64, u64, u64);
u64 F_14026FD80_sub_141697810(u64, u64, u64, u64);
u64 F_14058F100_sub_141699890(u64, u64, u64, u64);
u64 F_1405905C0_sub_141699890(u64, u64, u64, u64);
u64 F_1416A3D0F_sub_1416A3CE4(u64, u64, u64, u64);
u64 F_14167A0E0_sub_1416A4B40(u64, u64, u64, u64);
u64 F_140F622F0_sub_1416A4BD2(u64, u64, u64, u64);
u64 F_140F625D0_sub_1416A4BD2(u64, u64, u64, u64);
u64 F_1416A27E0_sub_1416A4BD2(u64, u64, u64, u64);
u64 F_1416A4B6B_sub_1416A4BD2(u64, u64, u64, u64);
u64 F_141042260_sub_1416A73B0(u64, u64, u64, u64);
u64 F_1416A1D90_sub_1416A73B0(u64, u64, u64, u64);
extern u8 g_rip_142BB6A00;
u64 F_1416A782A_sub_1416A77F9(u64, u64, u64, u64);
extern u8 g_rip_1416AADA0;
extern u8 g_rip_1416AAE30;
extern u8 g_rip_142B8DAE8;
extern u8 g_rip_1431A6578;
extern u8 g_rip_1431A675C;
extern u8 g_rip_1431A6760;
u64 F_1409BB5D0_sub_1416A7D40(u64, u64, u64, u64);
u64 F_1409BC090_sub_1416A7D40(u64, u64, u64, u64);
u64 F_1410421C0_sub_1416A7D40(u64, u64, u64, u64);
extern u8 g_rip_142C30F40;
extern u8 g_rip_142C30F80;
extern u8 g_rip_1431A6528;
extern u8 g_rip_1431A6530;
extern u8 g_rip_1431A6538;
extern u8 g_rip_1431A6540;
u64 F_14020AD90_sub_1416A81D0(u64, u64, u64, u64);
u64 F_1402240A0_sub_1416A81D0(u64, u64, u64, u64);
u64 F_140AC7BD0_sub_1416A81D0(u64, u64, u64, u64);
u64 F_1410422E0_sub_1416A81D0(u64, u64, u64, u64);
u64 F_1416AA160_sub_1416A81D0(u64, u64, u64, u64);
extern u8 g_rip_1431A6568;
extern u8 g_rip_1431A6754;
u64 F_141042280_sub_1416A85D0(u64, u64, u64, u64);
extern u8 g_rip_1431A6790;
u64 F_1402BC910_sub_1416A9944(u64, u64, u64, u64);
u64 F_140A53730_sub_1416A9944(u64, u64, u64, u64);
u64 F_1416A98EB_sub_1416A9944(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416A9F23(u64, u64, u64, u64);
u64 F_1402BC910_sub_1416A9F23(u64, u64, u64, u64);
u64 F_1416A9C7D_sub_1416A9F23(u64, u64, u64, u64);
extern u8 g_rip_1431A67A0;
u64 F_1402BC910_sub_1416AD010(u64, u64, u64, u64);
u64 F_140A55AE0_sub_1416AD010(u64, u64, u64, u64);
u64 F_141268370_sub_1416AD010(u64, u64, u64, u64);
u64 F_1412686F0_sub_1416AD010(u64, u64, u64, u64);
extern u8 g_rip_142BE6369;
u64 F_14020ACA0_sub_1416B3410(u64, u64, u64, u64);
u64 F_1404FF610_sub_1416B3CA0(u64, u64, u64, u64);
u64 F_14185F410_sub_1416B4C90(u64, u64, u64, u64);
extern u8 g_rip_1427FDD00;
u64 F_141484370_sub_1416B5090(u64, u64, u64, u64);
u64 F_14185F410_sub_1416B5090(u64, u64, u64, u64);
u64 F_141484370_sub_1416B50B0(u64, u64, u64, u64);
u64 F_14185F410_sub_1416B50B0(u64, u64, u64, u64);
extern u8 g_rip_1416B39E0;
extern u8 g_rip_1416B5930;
extern u8 g_rip_1416B5C70;
extern u8 g_rip_1416B5D50;
extern u8 g_rip_1416B6920;
extern u8 g_rip_1416B6BF0;
extern u8 g_rip_1416B6DA0;
extern u8 g_rip_1416B7040;
extern u8 g_rip_1416B71A0;
extern u8 g_rip_1416B7210;
extern u8 g_rip_1416B7220;
extern u8 g_rip_1416B7250;
extern u8 g_rip_1427FE268;
extern u8 g_rip_142F2E7B0;
extern u8 g_rip_142F2E810;
extern u8 g_rip_142F2FA80;
extern u8 g_rip_142F2FA88;
extern u8 g_rip_142F2FAD0;
extern u8 g_rip_142F2FB20;
extern u8 g_rip_142F2FB58;
extern u8 g_rip_142F2FB70;
extern u8 g_rip_142F2FBC0;
extern u8 g_rip_142F2FC10;
extern u8 g_rip_142F2FC48;
u64 F_1406CFC00_sub_1416B5200(u64, u64, u64, u64);
u64 F_1416B6980_sub_1416B6BF0(u64, u64, u64, u64);
extern u8 g_rip_1427FE208;
u64 F_14020C130_sub_1416B6D20(u64, u64, u64, u64);
u64 F_140962600_sub_1416B6D20(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1416B6D20(u64, u64, u64, u64);
u64 F_1416064E0_sub_1416B6D20(u64, u64, u64, u64);
extern u8 g_rip_1427FE278;
u64 F_140209E60_sub_1416B7C10(u64, u64, u64, u64);
u64 F_1406CFD00_sub_1416B7C10(u64, u64, u64, u64);
extern u8 g_rip_1431A6834;
u64 F_14058F7F0_sub_1416B9CB0(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
extern u8 g_rip_1427FE5B0;
u64 F_14058F100_sub_1416BAD30(u64, u64, u64, u64);
u64 F_14058F810_sub_1416BAD30(u64, u64, u64, u64);
u64 F_1405905C0_sub_1416BAD30(u64, u64, u64, u64);
u64 F_140591120_sub_1416BAD30(u64, u64, u64, u64);
u64 F_1416BD160_sub_1416BAD30(u64, u64, u64, u64);
u64 F_141A15DC0_sub_1416BAD30(u64, u64, u64, u64);
extern u8 g_rip_1431A6832;
u64 F_1402BC910_sub_1416BB256(u64, u64, u64, u64);
u64 F_1405905C0_sub_1416BB405(u64, u64, u64, u64);
u64 F_140C496E0_sub_1416BC4C0(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142BED740;
u64 F_14020AD90_sub_1416BC540(u64, u64, u64, u64);
u64 F_1404FF610_sub_1416BC540(u64, u64, u64, u64);
u64 F_140B0ED90_sub_1416BC540(u64, u64, u64, u64);
u64 F_140C493E0_sub_1416BC540(u64, u64, u64, u64);
u64 F_1416BC660_sub_1416BC540(u64, u64, u64, u64);
extern u8 g_rip_1431A6B78;
u64 F_1416BC540_sub_1416BE0AA(u64, u64, u64, u64);
extern u8 g_rip_1431A68C8;
u64 F_14109AA10_sub_1416BE8D0(u64, u64, u64, u64);
u64 F_1415E8270_sub_1416BE8D0(u64, u64, u64, u64);
u64 F_1416BC7A0_sub_1416BE8D0(u64, u64, u64, u64);
u64 F_1416C15A0_sub_1416BE8D0(u64, u64, u64, u64);
extern u8 g_rip_1425E72D4;
extern u8 g_rip_142BB6D60;
extern u8 g_rip_142CA9B08;
extern u8 g_rip_1431A6860;
u64 F_1402C6030_sub_1416BE910(u64, u64, u64, u64);
u64 F_140BE1460_sub_1416BE910(u64, u64, u64, u64);
u64 F_14109AA80_sub_1416BE910(u64, u64, u64, u64);

u64 sub_141683140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc4));
    return F_140537BE0_sub_141683140(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141683F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u32)(rbx));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(rsp + 0x58);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rcx = (u64)(rbx + 0x80);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r14));
    r9 = (u64)(rsp + 0x54);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbp));
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x5c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_141683F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)(((*(u8*)(rcx + rcx*4 + 0x74)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x54) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x58) = (u16)((u32)(r14));
    rax = F_1411081A0_sub_141683F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(0);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rsp + 0x54));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427BBE48)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0xc0));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427BBE48)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u8*)(rax) = (u8)((u8)(rcx));
    return F_141683F1D_sub_141683F90(rcx, rdx, r8, r9);
    return F_141683F2F_sub_141683F90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141684530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168455D;
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_1402240A0_sub_141684530(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rdi = (u64)(*(u16*)(rsp + 0x28));
    L_14168455D:;
    rax = (u64)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416845A1;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431ADB68)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1416845A1;
    rsi = (u64)(*(u16*)(rsp + 0x20));
    L_141684580:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x30);
    rax = F_1416D6210_sub_141684530(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141684597;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416845B3;
    L_141684597:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431ADB68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141684580;
    L_1416845A1:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416845B3:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141684C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    r12 = (u64)(*(u16*)(rsp + 0x98));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141684C70;
    rax = (u64)(*(u16*)(rsp + 0xb8));
    xmm[0] = (u64)(0);
    *(u16*)(r15) = (u16)((u32)(rdi));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rdx));
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0xc0));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427BBE48)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rsp + 0xc8));
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(r13); return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427BBE48)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141684C72;
    L_141684C70:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141684C72:;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416870E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*2 - 0x7d) = (u16)(((*(u16*)(rbp + rcx*2 - 0x7d)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rcx*2 - 0x7d)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*2 - 0x7d)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    cf = 1;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rdx + 1)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141688440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    r8 = (u64)(rax + 0x10);
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[6]);
    rdx = (u64)(rax + 0x20);
    rcx = (u64)((u64)(&g_rip_1431A5AC0));
    *(u16*)(rax - 0x58) = (u16)(xmm[0]);
    xmm[6] = (u64)(xmm[2]);
    rax = F_141682F90_sub_141688440(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x88));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168858F;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r15 = (u64)(u32)(*(u16*)(rsp + 0x88));
    L_1416884C5:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14168853D;
    L_1416884D0:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((long long)(rax) * (long long)(0x1b0ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rdi - 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi - 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi - 8)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141688537;
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416884EE;
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14168859C;
    L_1416884EE:;
    r9 = (u64)(u32)(0x84fULL);
    r8 = (u64)((u64)(&g_rip_1427FC750));
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_141688440(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141688537;
    rdx = (u64)(*(u16*)(rax + 0x188));
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(rdx + 0x10);
    rcx = (u64)(((rcx) >> (0x3aULL)));
    zf = ((u64)(((rcx) >> (0x3aULL))) == 0); sf = ((u64)(((rcx) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rdx = (u64)(rax); }
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141688537;
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141688537;
    r12 = (u64)(u32)((u32)(rbx));
    r15 = (u64)(u32)((u32)(rsi));
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    L_141688537:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416884D0;
    L_14168853D:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416884C5;
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168856E;
    L_141688551:;
    rcx = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_141684780_sub_141688440(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168856E;
    *(u16*)(rax + 0x7c) = (u16)(xmm[6]);
    L_14168856E:;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    L_14168858F:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14168859C:;
    r12 = (u64)(u32)((u32)(rbx));
    r15 = (u64)(u32)((u32)(rsi));
    goto L_141688551;
    return rax;
}

u64 sub_14168899C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + ((u32)(rsp)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 4) = (u16)(xmm[3]);
    return rax;
}

u64 sub_1416889F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[6]);
    goto L_141688A12;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141688A0C;
    xmm[6] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    goto L_141688A12;
    L_141688A0C:;
    xmm[6] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    L_141688A12:;
    *(u16*)(rsp + 0x68) = (u16)(xmm[2]);
    rdx = (u64)((u64)(&g_rip_1427FC724));
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(rsp + 0x68);
    if ((!cf && !zf)) { rax = (u64)(rdx); }
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx + 0x84) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141689080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(xmm[1]);
    rbx = (u64)(rcx);
    rax = F_1405380A0_sub_141689080(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xc4) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141689EEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rdx - 1);
    if (!zf) { r14 = (u64)(u32)((u32)(rdx)); }
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141689F0B;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_141238650_sub_141689EEB(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_141689F0E;
    xmm[6] = (u64)(xmm[7]);
    goto L_141689F0E;
    L_141689F0B:;
    xmm[6] = (u64)(0);
    L_141689F0E:;
    *(u16*)(rbx + 0x44) = (u16)(xmm[6]);
    rcx = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_14168A368(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14168B050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x3f800000ULL);
    if (zf) goto L_14168B084;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)(0x100171ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rdi + 0x10);
    rax = F_141A4E6A0_sub_14168B050(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168B096;
    L_14168B084:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x28) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    L_14168B096:;
    xmm[1] = (u64)(*(u16*)(rdi + 0xb0));
    rcx = (u64)(rbp + 0x68);
    return rax;
}

u64 sub_14168B2AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x44) = (u16)(xmm[1]);
    xmm[5] = (u64)(xmm[12]);
    *(u16*)(rsp + 0x48) = (u16)(xmm[5]);
    return rax;
}

u64 sub_14168BB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(r15 + 8);
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(r15) = (u16)(rdx);
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14168C0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbp - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    r9 = (u64)(((r9) >> (0x21ULL)));
    zf = ((u64)(((r9) >> (0x21ULL))) == 0); sf = ((u64)(((r9) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xff51afd7ed558ccdULL);
    r9 = (u64)(((r9) ^ (*(u16*)(r8))));
    zf = ((u64)(((r9) ^ (*(u16*)(r8)))) == 0); sf = ((u64)(((r9) ^ (*(u16*)(r8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    return rax;
}

u64 sub_14168C33C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(r9 + rax*8 + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + rax*8 + 0x20));
    return rax;
}

u64 sub_14168C3B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141690BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A5E30));
    xmm[1] = (u64)(0);
    rbx = (u64)(rcx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_141690BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A5E34));
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_141690BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141692B94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1ba2874ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1ba2874ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1ba2874ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141694C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ (0x811c9dc5ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x811c9dc5ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x811c9dc5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rsp + 0x31));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x32));
    r9 = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x1000193ULL)));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x33));
    rcx = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    { u16 _d = (u16)(*(u16*)(&g_rip_142BB6628)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(&g_rip_142BB6610));
    rdx = (u64)(rdx + rdx*2);
    r10 = (u64)(rax + rdx*8);
    rdx = (u64)(*(u16*)(rax + rdx*8 + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141694C6C;
    rax = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141694C71;
    L_141694C6C:;
    rax = (u64)(u32)(1ULL);
    L_141694C71:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rdx); }
    L_141694C77:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141694D24;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694D24;
    rax = (u64)((long long)(short)(*(u16*)(r10)));
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141694C97;
    { u16 _a = (u16)(*(u16*)(rcx + 0x2c)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141694C9E;
    L_141694C97:;
    rcx = (u64)(*(u16*)(rax + rcx + 8));
    goto L_141694C77;
    L_141694C9E:;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694CD0;
    rdx = (u64)(rcx + 0x38);
    r9 = (u64)(u32)(0x3fULL);
    L_141694CB0:;
    rax = (u64)(u32)(*(u8*)(r11));
    r11 = (u64)(r11 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694CD0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141694CB0;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_141694CD0:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694D00;
    rdx = (u64)(rcx + 0x78);
    r9 = (u64)(u32)(0x100ULL);
    L_141694CE0:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694D00;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141694CE0;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_141694D00:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141694D0D;
    rdx = (u64)(rsi);
    rax = F_141697990_sub_141694C00(rcx, rdx, r8, r9);
    L_141694D0D:;
    *(u16*)(&g_rip_1431A5E14) = (u16)(1ULL);
    rax = F_141697B50_sub_141694C00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141768B00_sub_141694C00(rcx, rdx, r8, r9);
    L_141694D24:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141697810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1416978DF;
    r9 = (u64)(*(u16*)(rsp + 0x28));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141697887;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x18));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141697862;
    r8 = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141697858;
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14169784A;
    L_141697840:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141697840;
    L_14169784A:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_141697862;
    L_141697858:;
    r8 = (u64)(u32)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_141697862:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141697876;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_141697876:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142C30A40));
    rcx = (u64)(rdi);
    rax = F_14026DEC0_sub_141697810(rcx, rdx, r8, r9);
    L_141697887:;
    rcx = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416978CC;
    rdx = (u64)(rcx + rcx*2);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416978A0:;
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
    if (!zf) goto L_1416978A0;
    L_1416978CC:;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416978DF:;
    if (!cf) goto L_14169797D;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rsi));
    L_141697900:;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_141697810(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14169795A;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14169793C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14169793C;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141697943;
    L_14169793C:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141697943:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r14);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_14169795A:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141697900;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14169797D:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141699890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u32)(r8));
    rax = F_14058F100_sub_141699890(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416998CC;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_141699890(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsi + 0x84) = (u16)((u16)(rax));
    L_1416998CC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14169DA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rdx = (u64)(u32)(r8 + 2);
    return rax;
}

u64 sub_14169DA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14169DC16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    return rax;
}

u64 sub_1416A3CE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r8);
    rax = (u64)((u64)rax * (u64)(rsi)); rdx = 0;
    rdx = (u64)(((rdx) >> (0xbULL)));
    zf = ((u64)(((rdx) >> (0xbULL))) == 0); sf = ((u64)(((rdx) >> (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1416A3CFA;
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rdx); return *(u64*)&_fr; })());
    return F_1416A3D0F_sub_1416A3CE4(rcx, rdx, r8, r9);
    L_1416A3CFA:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416A4B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_1431A6450));
    rdi = (u64)(rcx);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A4B64;
    L_1416A4B54:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416A4B83;
    rbx = (u64)(((rbx) + (0x5468ULL)));
    zf = ((u64)(((rbx) + (0x5468ULL))) == 0); sf = ((u64)(((rbx) + (0x5468ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416A4B54;
    L_1416A4B64:;
    *(u8*)(rcx + 0x120) = (u8)(0ULL);
    L_1416A4B6B:;
    r11 = (u64)(rsp + 0x140);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416A4B83:;
    rax = F_14167A0E0_sub_1416A4B40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A4B92;
    rax = (u64)(u32)(*(u8*)(rbx + 0x34));
    goto L_1416A4B98;
    L_1416A4B92:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1416A4B98:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A4BA5;
    *(u8*)(rdi + 0x120) = (u8)(0ULL);
    goto L_1416A4B6B;
    L_1416A4BA5:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rsp + 0x68) = (u16)((u16)(rcx));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1416A4BD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 8) = (u16)(rcx);
    *(u16*)(rbp + 0x30) = (u16)(rcx);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x70) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x78) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x7d) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x7c) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x74) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x6f) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x40) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x34) = (u8)((u8)(rax));
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    *(u8*)(rbp + 4) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x20) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1416A27E0_sub_1416A4BD2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rdi + 8);
    *(u8*)(rdi + 0x120) = (u8)(1ULL);
    rdx = (u64)(rsp + 0x28);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_140F622F0_sub_1416A4BD2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x28);
    rax = F_140F625D0_sub_1416A4BD2(rcx, rdx, r8, r9);
    return F_1416A4B6B_sub_1416A4BD2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A73B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A73CF;
    xmm[0] = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1416A1D90_sub_1416A73B0(rcx, rdx, r8, r9);
    L_1416A73CF:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141042260_sub_1416A73B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A77F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xdULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xdULL) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rax - 0x7d) = (u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x48ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x48ULL) & 15)) & 15))));
    *(u16*)(&g_rip_142BB6A00) = (u16)((u32)(rcx));
    if (sf) goto L_1416A7815;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_1416A782A_sub_1416A77F9(rcx, rdx, r8, r9);
    L_1416A7815:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416A7D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    r8 = (u64)((u64)(&g_rip_1416AADA0));
    xmm[0] = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(&g_rip_1431A675C) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1431A6578));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6578) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x38));
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    *(u16*)(&g_rip_1431A6760) = (u16)((u32)(rax));
    rax = F_1409BC090_sub_1416A7D40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431A6760));
    r9 = (u64)((u64)(&g_rip_1416AAE30));
    rbx = (u64)(rax);
    r8 = (u64)(rsp + 0x30);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DAE8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1409BB5D0_sub_1416A7D40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A7DC6;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A7DC6;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1410421C0_sub_1416A7D40(rcx, rdx, r8, r9);
    L_1416A7DC6:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416A81D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_1431A6530));
    rsi = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A823D;
    L_1416A8200:;
    rdi = (u64)(u32)((u32)(rsi));
    rdi = (u64)(((rdi) << (6ULL)));
    zf = ((u64)(((rdi) << (6ULL))) == 0); sf = ((u64)(((rdi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x28)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416A8237;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A81D0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x18) = (u16)(rbx);
    rcx = (u64)(*(u16*)(&g_rip_1431A6530));
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    L_1416A8237:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416A8200;
    L_1416A823D:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A8255;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C30F80));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1416A81D0(rcx, rdx, r8, r9);
    L_1416A8255:;
    *(u16*)(&g_rip_1431A6538) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_1431A6528) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_1431A6530) = (u16)(rbx);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x28));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A828D;
    r9 = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)((u64)(&g_rip_142C30F40));
    rcx = (u64)((u64)(&g_rip_1431A6528));
    rax = F_1416AA160_sub_1416A81D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    L_1416A828D:;
    rsi = (u64)(*(u16*)(rbp + 0x20));
    rbp = (u64)(*(u16*)(rbp + 0x28));
    rbp = (u64)(((rbp) << (6ULL)));
    zf = ((u64)(((rbp) << (6ULL))) == 0); sf = ((u64)(((rbp) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rsi)));
    zf = ((u64)(((rbp) + (rsi))) == 0); sf = ((u64)(((rbp) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A83B1;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(u32)(1ULL);
    L_1416A82B0:;
    r9 = (u64)(*(u16*)(rsp + 0x48));
    r10 = (u64)(u32)(rbx + 1);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(&g_rip_1431A6538)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1416A832C;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A6540));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A8300;
    rcx = (u64)(u32)((u32)(r10));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416A82F1;
    rax = (u64)(u32)(r10 - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1416A82E8;
    L_1416A82E0:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1416A82E0;
    L_1416A82E8:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(u32)((u32)(r14)); }
    goto L_1416A8300;
    L_1416A82F1:;
    *(u16*)(&g_rip_1431A6540) = (u16)(8ULL);
    rcx = (u64)(u32)(8ULL);
    L_1416A8300:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A8310;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_1416A8310:;
    r8 = (u64)((u64)(&g_rip_142C30F40));
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)((u64)(&g_rip_1431A6528));
    rax = F_1416AA160_sub_1416A81D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    L_1416A832C:;
    rdi = (u64)(u32)((u32)(rbx));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(&g_rip_1431A6528) = (u16)((u32)(rbx));
    xmm[0] = (u64)(*(u16*)(rsi));
    rdi = (u64)(((rdi) << (6ULL)));
    zf = ((u64)(((rdi) << (6ULL))) == 0); sf = ((u64)(((rdi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(&g_rip_1431A6530))));
    zf = ((u64)(((rdi) + (*(u16*)(&g_rip_1431A6530)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(&g_rip_1431A6530)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416A8377;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A8377;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_1416A81D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(xmm[0]);
    L_1416A8377:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rsi + 0x18);
    rcx = (u64)(rdi + 0x18);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = F_140AC7BD0_sub_1416A81D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsi + 0x38));
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rax);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A83AC;
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    goto L_1416A82B0;
    L_1416A83AC:;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    L_1416A83B1:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1410422E0_sub_1416A81D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A85D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0xf000000) = (u16)(((*(u16*)(rax + 0xf000000)) + (0x888110ULL)));
    zf = ((u16)(((*(u16*)(rax + 0xf000000)) + (0x888110ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0xf000000)) + (0x888110ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6754) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431A6568) = (u16)(xmm[0]);
    return F_141042280_sub_1416A85D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A9944(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | (0xc8ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | (0xc8ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x64ULL)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rcx) * (long long)(0x64ULL)));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A53730_sub_1416A9944(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6790));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbp));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rax = F_1402BC910_sub_1416A9944(rcx, rdx, r8, r9);
    *(u8*)(rdi + 8) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rbx + 8) = (u8)(0ULL);
    return F_1416A98EB_sub_1416A9944(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A9F23(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A9F23(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbp + 1);
    r9 = (u64)(u32)((u32)(r8));
    rdx = (u64)(rsi);
    L_1416A9F50:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A9F70;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416A9F50;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_1416A9F70:;
    rcx = (u64)(rbp + 0x62);
    L_1416A9F80:;
    rax = (u64)(u32)(*(u8*)(rsi));
    rsi = (u64)(rsi + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A9FA0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416A9F80;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1416A9FA0:;
    *(u16*)(rsp + 0x30) = (u16)(r12);
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rbp + 0x928) = (u8)(0ULL);
    *(u16*)(rbp + 0xc8) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_1416A9F23(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416A9FE9;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416A9FE9;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A9F23(rcx, rdx, r8, r9);
    L_1416A9FE9:;
    rax = (u64)(*(u16*)(rbp + 0x978));
    *(u8*)(rdi + 0x28) = (u8)(0ULL);
    *(u8*)(rax + 4) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp + 0x990));
    *(u8*)(r14 + 0x10) = (u8)(0ULL);
    *(u8*)(r15 + 0x10) = (u8)(0ULL);
    *(u8*)(rax + 1) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1416A9C7D_sub_1416A9F23(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416AD010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A67A0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416AD02C;
    rcx = (u64)(*(u16*)(&g_rip_1431A6798));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AD086;
    L_1416AD02C:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x190));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AD086;
    xmm[0] = (u64)(*(u16*)(rcx + 0x180));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_141268370_sub_1416AD010(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416AD086;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416AD086;
    rax = F_1412686F0_sub_1416AD010(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AD086;
    rcx = (u64)(rsp + 0x40);
    rax = F_140A55AE0_sub_1416AD010(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1402BC910_sub_1416AD010(rcx, rdx, r8, r9);
    L_1416AD086:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416B3410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rcx = (u64)((u64)(&g_rip_142BE6369));
    rbx = (u64)(*(u16*)(rsi - 0x10));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6368));
    rbp = (u64)(((rbp) << (2ULL)));
    zf = ((u64)(((rbp) << (2ULL))) == 0); sf = ((u64)(((rbp) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B3456;
    L_1416B3440:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B3440;
    L_1416B3456:;
    rcx = (u64)(rbp*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142BE6368));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_1416B3410(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(r14 - 0x10) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416B34B1;
    L_1416B34A0:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rax + 4);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416B34A0;
    L_1416B34B1:;
    rcx = (u64)(rdx);
    *(u16*)(r14 - 8) = (u16)(rbp);
    rdx = (u64)(0x8000000000000000ULL);
    rax = (u64)(u32)(*(u8*)(rsi + 0x14));
    *(u8*)(r14 + 0x14) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1416B3CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    *(u16*)(rax + 0x1c0) = (u16)(rsi);
    rax = F_1404FF610_sub_1416B3CA0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x1e8) = (u16)(rbx);
    rcx = (u64)(rsi + 0x19c);
    *(u16*)(rsi + 0x1f0) = (u16)((u32)(r12));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x1f8) = (u16)(r13);
    *(u8*)(rsi + 0x200) = (u8)((u8)(r13));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x198));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1416B3CA0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbp*2);
    *(u8*)(rsi + 0x1c0) = (u8)(3ULL);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x1d8) = (u8)(2ULL);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x1c8) = (u16)(xmm[0]);
    *(u16*)(rcx + rax*8 + 0x31a6bc0) = (u16)((u32)(r13));
    xmm[0] = (u64)(*(u16*)(r15));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + rbp*8 + 0x31a6b98) = (u16)(rsi);
    *(u16*)(rcx + rax*8 + 0x31a6bb0) = (u16)(xmm[0]);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416B4A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_1431A67A0));
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    r15 = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1416B4C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14185F410_sub_1416B4C90(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416B5090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 8));
    rsi = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B517B;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x17c)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1416B517B;
    L_1416B50C8:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416B50D7;
    rdi = (u64)(*(u16*)(rbp + rbx*8 + 0x140));
    goto L_1416B50D9;
    L_1416B50D7:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416B50D9:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0x3edULL);
    r8 = (u64)((u64)(&g_rip_1427FDD00));
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141484370_sub_1416B5090(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B512E;
    rdx = (u64)(*(u16*)(rax + 0x188));
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(rdx + 0x10);
    rcx = (u64)(((rcx) >> (0x3aULL)));
    zf = ((u64)(((rcx) >> (0x3aULL))) == 0); sf = ((u64)(((rcx) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rdx = (u64)(rax); }
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B516D;
    rax = (u64)(*(u16*)(rdx + 8));
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    goto L_1416B516B;
    L_1416B512E:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14185F410_sub_1416B5090(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B516D;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B516D;
    { u8 _a = (u8)(*(u8*)(rax + 0x380)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416B516D;
    rcx = (u64)(*(u16*)(rax + 0x188));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B516D;
    rcx = (u64)(*(u16*)(rax + 0x190));
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    L_1416B516B:;
    if (zf) goto L_1416B5192;
    L_1416B516D:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rbp + 0x17c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416B50C8;
    L_1416B517B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416B517D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416B5192:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1416B517D;
    return rax;
}

u64 sub_1416B50B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B517B;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x17c)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1416B517B;
    L_1416B50C8:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416B50D7;
    rdi = (u64)(*(u16*)(rbp + rbx*8 + 0x140));
    goto L_1416B50D9;
    L_1416B50D7:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416B50D9:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0x3edULL);
    r8 = (u64)((u64)(&g_rip_1427FDD00));
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141484370_sub_1416B50B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B512E;
    rdx = (u64)(*(u16*)(rax + 0x188));
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(rdx + 0x10);
    rcx = (u64)(((rcx) >> (0x3aULL)));
    zf = ((u64)(((rcx) >> (0x3aULL))) == 0); sf = ((u64)(((rcx) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rdx = (u64)(rax); }
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B516D;
    rax = (u64)(*(u16*)(rdx + 8));
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    goto L_1416B516B;
    L_1416B512E:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14185F410_sub_1416B50B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B516D;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B516D;
    { u8 _a = (u8)(*(u8*)(rax + 0x380)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416B516D;
    rcx = (u64)(*(u16*)(rax + 0x188));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B516D;
    rcx = (u64)(*(u16*)(rax + 0x190));
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    L_1416B516B:;
    if (zf) goto L_1416B5192;
    L_1416B516D:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rbp + 0x17c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416B50C8;
    L_1416B517B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416B517D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416B5192:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1416B517D;
    return rax;
}

u64 sub_1416B5200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1416B5930));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(&g_rip_142F2FA88) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1416B39E0));
    rax = (u64)((u64)(&g_rip_1416B5D50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2FB58) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1427FE268));
    rax = (u64)((u64)(&g_rip_1416B5C70));
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_142F2FBC0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B6920));
    *(u16*)(&g_rip_142F2FAD0) = (u16)(rax);
    r8 = (u64)(u32)(r9 + 5);
    rax = (u64)((u64)(&g_rip_1416B6DA0));
    *(u16*)(&g_rip_142F2FB20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B6BF0));
    *(u16*)(&g_rip_142F2FB70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B71A0));
    *(u16*)(&g_rip_142F2E810) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7040));
    *(u16*)(&g_rip_142F2E7B0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7250));
    *(u16*)(&g_rip_142F2FC48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7220));
    *(u16*)(&g_rip_142F2FC10) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7210));
    *(u16*)(&g_rip_142F2FA80) = (u16)(rax);
    *(u16*)(&g_rip_1431A6798) = (u16)(xmm[0]);
    rax = F_1406CFC00_sub_1416B5200(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416B6BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1431A6798));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416B6C00:;
    r8 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B6C2B;
    xmm[0] = (u64)(*(u16*)(r8 + 0x168));
    rcx = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(r9 + 0x28)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B6C2B;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u16 _a = (u16)(*(u16*)(r9 + 0x30)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416B6C38;
    L_1416B6C2B:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416B6C47;
    goto L_1416B6C00;
    L_1416B6C38:;
    rdx = (u64)(r9);
    rcx = (u64)(r8);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1416B6980_sub_1416B6BF0(rcx, rdx, r8, r9);
    L_1416B6C47:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416B6D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1416B6D20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427FE208));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_1416B6D20(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0x100ULL);
    rax = F_14020C130_sub_1416B6D20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_1416B6D20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsp + 0x20);
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_1416B7C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142F2FB58) = (u16)(rcx);
    rbp = (u64)(u32)(2ULL);
    *(u16*)(&g_rip_142F2FBC0) = (u16)(rcx);
    *(u16*)(&g_rip_142F2FAD0) = (u16)(rcx);
    *(u16*)(&g_rip_142F2FB20) = (u16)(rcx);
    *(u16*)(&g_rip_142F2FB70) = (u16)(rcx);
    *(u16*)(&g_rip_142F2E810) = (u16)(rcx);
    *(u16*)(&g_rip_142F2E7B0) = (u16)(rcx);
    *(u16*)(&g_rip_142F2FC48) = (u16)(rcx);
    *(u16*)(&g_rip_142F2FC10) = (u16)(rcx);
    *(u16*)(&g_rip_142F2FA80) = (u16)(rcx);
    L_1416B7C60:;
    rdi = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B7CB4;
    rsi = (u64)(rdi + 0x140);
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416B7C96;
    L_1416B7C80:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0x20ULL);
    rax = F_140209E60_sub_1416B7C10(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416B7C80;
    L_1416B7C96:;
    rcx = (u64)(*(u16*)(rdi + 0x1e8));
    rdx = (u64)(u32)(0x1c8ULL);
    rax = F_140209E60_sub_1416B7C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x208ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1416B7C10(rcx, rdx, r8, r9);
    L_1416B7CB4:;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416B7C60;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1427FE278));
    *(u16*)(&g_rip_1431A6798) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1406CFD00_sub_1416B7C10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416B9CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6B70));
    xmm[1] = (u64)(0);
    rbx = (u64)(rcx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1416B9CB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6834));
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1416B9CB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BAD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(rcx);
    rax = F_14058F100_sub_1416BAD30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BADD8;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_14058F100_sub_1416BAD30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BADD8;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_1416BAD30(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425E7B90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = F_1405905C0_sub_1416BAD30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425E7B90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    rdx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = F_1416BD160_sub_1416BAD30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BADE7;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rax + 8);
    if (zf) goto L_1416BADE7;
    rcx = (u64)(u32)(*(u16*)(rax + 0x8c));
    rdx = (u64)(rax + 0xd0);
    rax = F_141A15DC0_sub_1416BAD30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_1416BAD30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416BADD8:;
    rdx = (u64)((u64)(&g_rip_1427FE5B0));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_1416BAD30(rcx, rdx, r8, r9);
    L_1416BADE7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BB256(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x40);
    *(u16*)(rsp + 0x68) = (u16)(xmm[1]);
    rax = F_1402BC910_sub_1416BB256(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x4690) = (u8)(1ULL);
    *(u8*)(&g_rip_1431A6832) = (u8)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BB405(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405905C0_sub_1416BB405(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_1416BC4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C496E0_sub_1416BC4C0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x80) = (u8)((u8)(rdi));
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x84) = (u16)(rdi);
    *(u16*)(rbx + 0x8c) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x9c) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xac) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xbc) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x238) = (u16)(rdi);
    *(u8*)(rbx + 0x240) = (u8)((u8)(rdi));
    rbx = (u64)(((rbx) + (0xd0ULL)));
    zf = ((u64)(((rbx) + (0xd0ULL))) == 0); sf = ((u64)(((rbx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(3ULL);
    L_1416BC521:;
    rcx = (u64)(rbx);
    rax = F_140C496E0_sub_1416BC4C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x78ULL)));
    zf = ((u64)(((rbx) + (0x78ULL))) == 0); sf = ((u64)(((rbx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416BC521;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BC540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(0x2042ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x1cULL)));
    zf = ((u64)(((rcx) + (0x1cULL))) == 0); sf = ((u64)(((rcx) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1416BC540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2080);
    *(u16*)(rbx + 0x2060) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x2068) = (u16)(rdi);
    r8 = (u64)(u32)(0x101ULL);
    *(u16*)(rbx + 0x2070) = (u16)(rdi);
    *(u16*)(rbx + 0x2078) = (u16)(rdi);
    rax = F_1404FF610_sub_1416BC540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C493E0_sub_1416BC540(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x2188);
    rax = F_140B0ED90_sub_1416BC540(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x88)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416BC5EB;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6368));
    rax = F_14020AD90_sub_1416BC540(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    L_1416BC5EB:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416BC60F;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416BC540(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_1416BC60F:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416BC62E;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416BC540(rcx, rdx, r8, r9);
    L_1416BC62E:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x2200) = (u16)(rdi);
    *(u16*)(rbx + 0x2208) = (u16)(rdi);
    rax = F_1416BC660_sub_1416BC540(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x4690) = (u8)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416BD085(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x80) = (u16)(((*(u16*)(rsp + 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1416BE0AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x4698ULL)));
    r14 = (u64)(((r14) + (*(u16*)(&g_rip_1431A6B78))));
    zf = ((u64)(((r14) + (*(u16*)(&g_rip_1431A6B78)))) == 0); sf = ((u64)(((r14) + (*(u16*)(&g_rip_1431A6B78)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rax = F_1416BC540_sub_1416BE0AA(rcx, rdx, r8, r9);
    r13 = (u64)(((long long)(rbp) * (long long)(0x20a8ULL)));
    xmm[0] = (u64)(0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r14 + 8);
    r13 = (u64)(((r13) + (*(u16*)(r12 + 0x20))));
    zf = ((u64)(((r13) + (*(u16*)(r12 + 0x20)))) == 0); sf = ((u64)(((r13) + (*(u16*)(r12 + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r13);
    rax = (u64)(u32)(*(u16*)(r13));
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r13 + 4));
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    *(u16*)(r14 + 0x18) = (u16)((u32)(rbx));
    *(u16*)(rbp) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1416BE132;
    rcx = (u64)(u32)(*(u16*)(rsi + rax*4 + 0x16beca4));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r13 + 0x18)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416BE132;
    rax = (u64)(r13 + 8);
    rcx = (u64)(rbx);
    { u8 _a = (u8)(*(u8*)(rax + 0x10)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(rax); }
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rbp) = (u16)(xmm[0]);
    goto L_1416BE132;
    { u8 _a = (u8)(*(u8*)(r13 + 0x24)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416BE132;
    rax = (u64)(u32)(*(u16*)(r13 + 0x20));
    *(u16*)(r14 + 0x18) = (u16)((u32)(rax));
    L_1416BE132:;
    rax = (u64)(*(u16*)(r13 + 0x28));
    r12 = (u64)(r14 + 0x1c);
    *(u16*)(r14 + 0x2070) = (u16)(rax);
    rdx = (u64)(r13 + 0x4c);
    rax = (u64)(u32)(*(u16*)(r13 + 0x30));
    rcx = (u64)(r12);
    *(u16*)(r14 + 0x2060) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x100ULL);
    return rax;
}

u64 sub_1416BE8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx + 0x20);
    rax = F_1416C15A0_sub_1416BE8D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1415E8270_sub_1416BE8D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A68C8) = (u16)(xmm[0]);
    rax = F_1416BC7A0_sub_1416BE8D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14109AA10_sub_1416BE8D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416BE910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rcx);
    if (!zf) goto L_1416BE938;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72D4));
    goto L_1416BE93D;
    L_1416BE938:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    L_1416BE93D:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BB6D60) = (u16)(xmm[0]);
    rbp = (u64)((u64)(&g_rip_1431A6860));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rdi = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1416BE9C2;
    L_1416BE960:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416BE9D7;
    rdx = (u64)(*(u16*)(rsi + 0x28));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(&g_rip_142CA9B08));
    xmm[0] = (u64)(0);
    r14 = (u64)(u32)((u32)(rdi));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r14 = (u64)(((r14) << (5ULL)));
    zf = ((u64)(((r14) << (5ULL))) == 0); sf = ((u64)(((r14) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402C6030_sub_1416BE910(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416BE9B3;
    rax = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    xmm[0] = (u64)(*(u16*)(r14 + rax));
    *(u16*)(rcx + rbp) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + rax + 0x10));
    *(u16*)(rcx + rbp + 0x10) = (u16)(xmm[1]);
    L_1416BE9B3:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1416BE960;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416BE9D7;
    L_1416BE9C2:;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BE1460_sub_1416BE910(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416BE9C2;
    L_1416BE9D7:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14109AA80_sub_1416BE910(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1425E6980;
u64 F_1415A0480_sub_141680646(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14168136C(u64, u64, u64, u64);
u64 F_14167C8F0_sub_14168136C(u64, u64, u64, u64);
u64 F_1416813FA_sub_14168136C(u64, u64, u64, u64);
u64 F_1401FE710_sub_141682C60(u64, u64, u64, u64);
u64 F_140863340_sub_141683212(u64, u64, u64, u64);
u64 F_141683390_sub_141683212(u64, u64, u64, u64);
u64 F_142385C50_sub_141683212(u64, u64, u64, u64);
u64 F_14020AD90_sub_141683A4E(u64, u64, u64, u64);
u64 F_1401FE710_sub_1416842DE(u64, u64, u64, u64);
u64 F_141684810_sub_1416842DE(u64, u64, u64, u64);
u64 F_140212C90_sub_14168432F(u64, u64, u64, u64);
u64 F_14027CD60_sub_141684426(u64, u64, u64, u64);
u64 F_141682F90_sub_141684FF0(u64, u64, u64, u64);
u64 F_140863340_sub_1416852E0(u64, u64, u64, u64);
u64 F_1416853FA_sub_1416852E0(u64, u64, u64, u64);
u64 F_142385C50_sub_1416852E0(u64, u64, u64, u64);
u64 F_1401FE710_sub_1416858F4(u64, u64, u64, u64);
u64 F_141A30C80_sub_1416858F4(u64, u64, u64, u64);
u64 F_141A30D60_sub_1416858F4(u64, u64, u64, u64);
u64 F_141A30E50_sub_1416858F4(u64, u64, u64, u64);
u64 F_141A31020_sub_1416858F4(u64, u64, u64, u64);
u64 F_141685A8A_sub_141685AA0(u64, u64, u64, u64);
u64 F_1416D95E0_sub_141685AA0(u64, u64, u64, u64);
u64 F_14097A680_sub_141685FA0(u64, u64, u64, u64);
extern u8 g_rip_1425E92DC;
extern u8 g_rip_1425EA240;
extern u8 g_rip_1431A5AD0;
extern u8 g_rip_1431A5AE0;
extern u8 g_rip_1431A5AF0;
extern u8 g_rip_1431A5B00;
extern u8 g_rip_1431A5B08;
extern u8 g_rip_1431A5B54;
extern u8 g_rip_1431A5B78;
extern u8 g_rip_1431A5B88;
extern u8 g_rip_1431A5B98;
u64 F_1411074C0_sub_141685FE0(u64, u64, u64, u64);
u64 F_141109550_sub_141685FE0(u64, u64, u64, u64);
u64 F_1411096F0_sub_141685FE0(u64, u64, u64, u64);
u64 F_1411098B0_sub_141685FE0(u64, u64, u64, u64);
extern u8 g_rip_142BE77F0;
u64 F_14020AD90_sub_141686C97(u64, u64, u64, u64);
u64 F_141098B50_sub_141686CD6(u64, u64, u64, u64);
u64 F_14168706A_sub_141686FD1(u64, u64, u64, u64);
u64 F_142386610_sub_141686FD1(u64, u64, u64, u64);
u64 F_14168706A_sub_14168700F(u64, u64, u64, u64);
u64 F_141687214_sub_141687100(u64, u64, u64, u64);
extern u8 g_rip_142C30680;
extern u8 g_rip_142C30681;
u64 F_14020ACA0_sub_141688305(u64, u64, u64, u64);
u64 F_14167BE10_sub_141688305(u64, u64, u64, u64);
u64 F_14167C650_sub_141688305(u64, u64, u64, u64);
u64 F_14167CD50_sub_141688305(u64, u64, u64, u64);
u64 F_1402BC910_sub_141688B3F(u64, u64, u64, u64);
u64 F_14167AAB0_sub_141689480(u64, u64, u64, u64);
u64 F_141683960_sub_141689630(u64, u64, u64, u64);
u64 F_140A55660_sub_141689940(u64, u64, u64, u64);
extern u8 g_rip_142BECB18;
u64 F_14020ACA0_sub_14168B682(u64, u64, u64, u64);
u64 F_14168B640_sub_14168B682(u64, u64, u64, u64);
extern u8 g_rip_142C302C0;
extern u8 g_rip_142C302C1;
u64 F_14020ACA0_sub_14168C6C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14168C6C0(u64, u64, u64, u64);
u64 F_1404E9310_sub_14168C6C0(u64, u64, u64, u64);
u64 F_1404FF610_sub_14168C6C0(u64, u64, u64, u64);
extern u8 g_rip_142C304A0;
extern u8 g_rip_142C304A1;
u64 F_14020ACA0_sub_14168C88B(u64, u64, u64, u64);
u64 F_1404FF610_sub_14168C88B(u64, u64, u64, u64);
u64 F_14020AD90_sub_14168C9B7(u64, u64, u64, u64);
extern u8 g_rip_142C303A0;
u64 F_14020AD90_sub_14168CAA9(u64, u64, u64, u64);
extern u8 g_rip_142C30720;
extern u8 g_rip_142D1E320;
u64 F_1408A4AD0_sub_14168D2D0(u64, u64, u64, u64);
extern u8 g_rip_1425E2290;
extern u8 g_rip_1425E2C80;
u64 F_14020C130_sub_14168DC54(u64, u64, u64, u64);
u64 F_140211050_sub_14168DC54(u64, u64, u64, u64);
u64 F_14020B8F0_sub_14168DCBD(u64, u64, u64, u64);
u64 F_14020B960_sub_14168DCBD(u64, u64, u64, u64);
u64 F_14058E490_sub_14168DCBD(u64, u64, u64, u64);
u64 F_14168D890_sub_14168DCBD(u64, u64, u64, u64);
u64 F_14168E250_sub_14168DCBD(u64, u64, u64, u64);
extern u8 g_rip_142C30860;
u64 F_1416951D0_sub_14168E7CA(u64, u64, u64, u64);
u64 F_140590520_sub_14168E8C5(u64, u64, u64, u64);
extern u8 g_rip_1400C1534;
u64 F_14058F3F0_sub_1416928AA(u64, u64, u64, u64);
u64 F_1405906D0_sub_141692B80(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141693E80(u64, u64, u64, u64);
u64 F_1407F2750_sub_141693E80(u64, u64, u64, u64);
u64 F_140863340_sub_141693E80(u64, u64, u64, u64);
u64 F_1407F7370_sub_14169409E(u64, u64, u64, u64);
u64 F_14020B8F0_sub_141694287(u64, u64, u64, u64);
u64 F_1416966B0_sub_141694287(u64, u64, u64, u64);
extern u8 g_rip_1431A6220;
u64 F_1416966B0_sub_14169430A(u64, u64, u64, u64);
u64 F_1416943BD_sub_1416943AE(u64, u64, u64, u64);
u64 F_14169440F_sub_1416943F1(u64, u64, u64, u64);
extern u8 g_rip_1431A6240;
extern u8 g_rip_1431A6244;
u64 F_1402BCEB0_sub_141695BCA(u64, u64, u64, u64);
extern u8 g_rip_1416957F0;
extern u8 g_rip_1425E4350;
extern u8 g_rip_142BB6648;
extern u8 g_rip_1431A6218;
extern u8 g_rip_1431A6238;
u64 F_1401FF610_sub_141695C20(u64, u64, u64, u64);
u64 F_14026FD80_sub_141695C20(u64, u64, u64, u64);
u64 F_1405AB5A0_sub_141695C20(u64, u64, u64, u64);
u64 F_141694620_sub_141695C20(u64, u64, u64, u64);
u64 F_1416953C0_sub_141695C20(u64, u64, u64, u64);
u64 F_141697800_sub_141695C20(u64, u64, u64, u64);
extern u8 g_rip_1425F5174;
u64 F_141696A01_sub_1416969E0(u64, u64, u64, u64);
u64 F_141694DF0_sub_1416973F7(u64, u64, u64, u64);
u64 F_1416971F0_sub_1416973F7(u64, u64, u64, u64);
u64 F_14169869F_sub_141697D7D(u64, u64, u64, u64);
u64 F_140590520_sub_1416989F0(u64, u64, u64, u64);
extern u8 g_rip_1427FD008;
u64 F_140591120_sub_141698B60(u64, u64, u64, u64);
u64 F_14050E884_sub_141698E60(u64, u64, u64, u64);
u64 F_14050E884_sub_141698E90(u64, u64, u64, u64);
u64 F_140209E60_sub_141699390(u64, u64, u64, u64);
u64 F_14026FCD0_sub_141699390(u64, u64, u64, u64);
u64 F_14169B970_sub_141699390(u64, u64, u64, u64);
extern u8 g_rip_1427FCF40;
extern u8 g_rip_1431A6251;
u64 F_14058F540_sub_141699531(u64, u64, u64, u64);
u64 F_140590440_sub_141699C20(u64, u64, u64, u64);
u64 F_140590440_sub_141699C90(u64, u64, u64, u64);
u64 F_14169A7C5_sub_14169A7F0(u64, u64, u64, u64);
extern u8 g_rip_141699890;
extern u8 g_rip_1416998E0;
extern u8 g_rip_141699930;
extern u8 g_rip_141699A60;
extern u8 g_rip_141699E10;
extern u8 g_rip_141699ED0;
extern u8 g_rip_141699FD0;
extern u8 g_rip_141699FF0;
extern u8 g_rip_14169A010;
extern u8 g_rip_14169A080;
extern u8 g_rip_14169A270;
extern u8 g_rip_14169A2D0;
extern u8 g_rip_1427FD488;
extern u8 g_rip_1427FD494;
extern u8 g_rip_1427FD4A0;
extern u8 g_rip_1427FD4B0;
extern u8 g_rip_1427FD4C8;
extern u8 g_rip_1427FD4D8;
extern u8 g_rip_1431A6270;
u64 F_14020BBB0_sub_14169AC81(u64, u64, u64, u64);
u64 F_14169B2E0_sub_14169AC81(u64, u64, u64, u64);
extern u8 g_rip_141699D10;
extern u8 g_rip_141699E50;
extern u8 g_rip_141699F90;
extern u8 g_rip_14169A1F0;
extern u8 g_rip_14169A290;
extern u8 g_rip_14169A330;
extern u8 g_rip_1427FD528;
extern u8 g_rip_1427FD538;
extern u8 g_rip_1427FD548;
u64 F_14020BBB0_sub_14169AE9F(u64, u64, u64, u64);
u64 F_14169B2E0_sub_14169AE9F(u64, u64, u64, u64);
extern u8 g_rip_141699E90;
extern u8 g_rip_141699F10;
extern u8 g_rip_14169A2B0;
extern u8 g_rip_14169A2F0;
extern u8 g_rip_1427FD574;
extern u8 g_rip_1427FD57C;
u64 F_14020BBB0_sub_14169AFC5(u64, u64, u64, u64);
u64 F_14169B2E0_sub_14169AFC5(u64, u64, u64, u64);
u64 F_14020B4F0_sub_14169B9DB(u64, u64, u64, u64);
u64 F_14169B9D0_sub_14169B9DB(u64, u64, u64, u64);
u64 F_1BB67F698_sub_14169B9DB(u64, u64, u64, u64);
u64 F_14026FD80_sub_14169C5B0(u64, u64, u64, u64);
extern u8 g_rip_1431A6300;
extern u8 g_rip_1431A6318;
u64 F_14020AD90_sub_14169C892(u64, u64, u64, u64);
u64 F_14169D034_sub_14169CF70(u64, u64, u64, u64);
u64 F_140212C90_sub_14169EC70(u64, u64, u64, u64);
u64 F_140F62A70_sub_14169EC70(u64, u64, u64, u64);
extern u8 g_rip_142C30EA0;
extern u8 g_rip_142C310D0;
extern u8 g_rip_142C31260;
u64 F_14020AD90_sub_1416A15C0(u64, u64, u64, u64);
u64 F_141042200_sub_1416A19C0(u64, u64, u64, u64);
extern u8 g_rip_1427FD840;
extern u8 g_rip_1427FD7B0;
u64 F_1406DA640_sub_1416A1FE0(u64, u64, u64, u64);
u64 F_1409AABC0_sub_1416A1FE0(u64, u64, u64, u64);
extern u8 g_rip_142F2EC98;
extern u8 g_rip_142F2ED90;
extern u8 g_rip_142F2F748;
extern u8 g_rip_142F2F7B0;
extern u8 g_rip_142F2F870;
extern u8 g_rip_142F2F8C8;
extern u8 g_rip_142F2F900;
extern u8 g_rip_142F2FC40;
u64 F_1416A2A58_sub_1416A2A05(u64, u64, u64, u64);
extern u8 g_rip_1431A64D0;
u64 F_14169E870_sub_1416A3BA1(u64, u64, u64, u64);
u64 F_1408820F0_sub_1416A3FB0(u64, u64, u64, u64);
u64 F_1416A4383_sub_1416A3FB0(u64, u64, u64, u64);
u64 F_14142BBB0_sub_1416A518D(u64, u64, u64, u64);
u64 F_1416A52C6_sub_1416A5297(u64, u64, u64, u64);
extern u8 g_rip_1431A64F0;
extern u8 g_rip_142CC91A0;
extern u8 g_rip_142CD75F0;
u64 F_1401FFF20_sub_1416A71C0(u64, u64, u64, u64);
u64 F_1408634B0_sub_1416A71C0(u64, u64, u64, u64);
u64 F_1409E47F0_sub_1416A71C0(u64, u64, u64, u64);
u64 F_1412C9470_sub_1416A71C0(u64, u64, u64, u64);
u64 F_1412C98C0_sub_1416A71C0(u64, u64, u64, u64);
u64 F_1416A1540_sub_1416A71C0(u64, u64, u64, u64);
extern u8 g_rip_142BB69F8;
u64 F_1416AA8E0_sub_1416A7DE8(u64, u64, u64, u64);
extern u8 g_rip_1431A6728;
extern u8 g_rip_1431A6729;
extern u8 g_rip_1431A672A;
u64 F_140A44750_sub_1416A7FF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416A80D0(u64, u64, u64, u64);
extern u8 g_rip_1431A6548;
extern u8 g_rip_1431A6750;
extern u8 g_rip_1431A6508;
extern u8 g_rip_1431A6510;
extern u8 g_rip_1431A6718;
u64 F_140A570C0_sub_1416A911C(u64, u64, u64, u64);
u64 F_1416A950D_sub_1416A9391(u64, u64, u64, u64);
extern u8 g_rip_1431A6744;
u64 F_140A57270_sub_1416A96B4(u64, u64, u64, u64);
u64 F_140A572C0_sub_1416A96B4(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416AA7B0(u64, u64, u64, u64);
u64 F_1416AAF60_sub_1416AA7B0(u64, u64, u64, u64);
extern u8 g_rip_1425E3F8C;
extern u8 g_rip_1425F4B20;
u64 F_1401FE710_sub_1416AA8E3(u64, u64, u64, u64);
u64 F_14023BCF0_sub_1416AA8E3(u64, u64, u64, u64);
u64 F_1408A4AE0_sub_1416AA8E3(u64, u64, u64, u64);
extern u8 g_rip_142C1DE40;
u64 F_14020ACA0_sub_1416AB230(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1416AB230(u64, u64, u64, u64);
u64 F_1416AB38D_sub_1416AB360(u64, u64, u64, u64);
u64 F_14058F700_sub_1416AC172(u64, u64, u64, u64);
u64 F_14058F540_sub_1416AC870(u64, u64, u64, u64);
u64 F_1416B8E10_sub_1416AC870(u64, u64, u64, u64);
u64 F_14058F100_sub_1416AC8D0(u64, u64, u64, u64);
u64 F_1405904A0_sub_1416AC8D0(u64, u64, u64, u64);
u64 F_1416AC91C_sub_1416AC8D0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1416AC90C(u64, u64, u64, u64);
extern u8 g_rip_1427FDEC0;
u64 F_1405905C0_sub_1416AD6C2(u64, u64, u64, u64);
u64 F_140591120_sub_1416AD6C2(u64, u64, u64, u64);
extern u8 g_rip_1427FDE88;
u64 F_1416B76E0_sub_1416AD6FE(u64, u64, u64, u64);
u64 F_140590520_sub_1416AD9CB(u64, u64, u64, u64);
u64 F_140590440_sub_1416AD9F0(u64, u64, u64, u64);
u64 F_14099F400_sub_1416AD9F0(u64, u64, u64, u64);
u64 F_14058F540_sub_1416AF13C(u64, u64, u64, u64);
u64 F_14248D780_sub_1416AF13C(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1416AF1A5(u64, u64, u64, u64);
u64 F_1416AF4F0_sub_1416AF48B(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416B36F0(u64, u64, u64, u64);
extern u8 g_rip_1427FE160;
u64 F_1402BC910_sub_1416B3D69(u64, u64, u64, u64);
u64 F_140A58770_sub_1416B3D69(u64, u64, u64, u64);
u64 F_14058F100_sub_1416B51A0(u64, u64, u64, u64);
u64 F_1406CFC00_sub_1416B5250(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1416B5420(u64, u64, u64, u64);
u64 F_140A58580_sub_1416B5420(u64, u64, u64, u64);
u64 F_1404FF610_sub_1416B5AD0(u64, u64, u64, u64);
extern u8 g_rip_1427FDD01;
u64 F_1409BBFA0_sub_1416B6070(u64, u64, u64, u64);
u64 F_141667420_sub_1416B6070(u64, u64, u64, u64);
u64 F_14248D780_sub_1416B6FD2(u64, u64, u64, u64);
u64 F_1402BC910_sub_1416B74CA(u64, u64, u64, u64);
u64 F_14109AD70_sub_1416B7790(u64, u64, u64, u64);
u64 F_14109AD90_sub_1416B7790(u64, u64, u64, u64);
u64 F_14109AC70_sub_1416B81E0(u64, u64, u64, u64);
u64 F_141268370_sub_1416B81E0(u64, u64, u64, u64);
u64 F_141548280_sub_1416B81E0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1416B8930(u64, u64, u64, u64);
u64 F_1417EEDB0_sub_1416B8930(u64, u64, u64, u64);
u64 F_14185F070_sub_1416B8930(u64, u64, u64, u64);
extern u8 g_rip_1431A6838;
u64 F_14058F7F0_sub_1416B9680(u64, u64, u64, u64);
extern u8 g_rip_1427FE3B0;
u64 F_14058F100_sub_1416B98B0(u64, u64, u64, u64);
u64 F_140591120_sub_1416B98B0(u64, u64, u64, u64);
u64 F_14058F7D0_sub_1416BA0B0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1416BA0B0(u64, u64, u64, u64);
u64 F_1416B9FFD_sub_1416BA0B0(u64, u64, u64, u64);
u64 F_1416BA17A_sub_1416BA0B0(u64, u64, u64, u64);
u64 F_1416BCCD0_sub_1416BA0B0(u64, u64, u64, u64);
u64 F_14058F7D0_sub_1416BA480(u64, u64, u64, u64);
u64 F_14058F810_sub_1416BA480(u64, u64, u64, u64);
u64 F_141636870_sub_1416BA480(u64, u64, u64, u64);
u64 F_14058F540_sub_1416BA4F9(u64, u64, u64, u64);
u64 F_14058F700_sub_1416BA4F9(u64, u64, u64, u64);
u64 F_14058F7D0_sub_1416BA4F9(u64, u64, u64, u64);
u64 F_14058F810_sub_1416BA920(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1416BA920(u64, u64, u64, u64);
u64 F_1402BC910_sub_1416BB10D(u64, u64, u64, u64);
u64 F_1405905C0_sub_1416BB2E3(u64, u64, u64, u64);
u64 F_140AEA600_sub_1416BBB20(u64, u64, u64, u64);
u64 F_140C493E0_sub_1416BBD00(u64, u64, u64, u64);
u64 F_1416BC4C0_sub_1416BBD00(u64, u64, u64, u64);
extern u8 g_rip_1406DA640;
u64 F_140212DF0_sub_1416BBDBA(u64, u64, u64, u64);
u64 F_14020AD90_sub_1416BBEB6(u64, u64, u64, u64);
u64 F_1416BC2CE_sub_1416BC0F0(u64, u64, u64, u64);
extern u8 g_rip_1431A6830;
extern u8 g_rip_1431A68F8;
extern u8 g_rip_1431A6910;
u64 F_1415F2A00_sub_1416BC7B0(u64, u64, u64, u64);
u64 F_14118DE50_sub_1416BCA60(u64, u64, u64, u64);
u64 F_1416BDE71_sub_1416BDE07(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1416BDE10(u64, u64, u64, u64);
u64 F_140AEA600_sub_1416BF320(u64, u64, u64, u64);
extern u8 g_rip_1431A6A08;
extern u8 g_rip_1431A6A10;
extern u8 g_rip_1431A6A18;
extern u8 g_rip_1431A6A28;
extern u8 g_rip_1431A6A30;
extern u8 g_rip_1431A6A38;
extern u8 g_rip_1431A6A40;
extern u8 g_rip_1431A6A50;
extern u8 g_rip_1431A6A58;
extern u8 g_rip_1431A6A60;
extern u8 g_rip_1431A6A68;
extern u8 g_rip_1431A6A78;
extern u8 g_rip_1431A6A80;
extern u8 g_rip_1431A6A88;
extern u8 g_rip_1431A6A90;
extern u8 g_rip_1431A6AA0;
extern u8 g_rip_1431A6AA8;
extern u8 g_rip_1431A6AB0;
extern u8 g_rip_1431A6AB8;
extern u8 g_rip_1431A6AC8;

u64 sub_1416801D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(xmm[1]);
    *(u16*)(rbp - 0x49) = (u16)(xmm[8]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x45) = (u16)(xmm[7]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x41) = (u16)(xmm[5]);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14168032B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141680330;
    rax = (u64)(u32)(*(u16*)(rdi + 0x3c));
    L_141680330:;
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    xmm[2] = (u64)(xmm[11]);
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E6980));
    xmm[0] = (u64)(xmm[10]);
    return rax;
}

u64 sub_141680646(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = F_1415A0480_sub_141680646(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x80));
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141680C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rcx);
    return rax;
}

u64 sub_141680FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14168136C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x1e0ULL);
    rax = F_14020ACA0_sub_14168136C(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141681393;
    xmm[0] = (u64)(*(u16*)(rbp - 0x70));
    rcx = (u64)(rdi + 0x30);
    rdx = (u64)(rbp - 0x60);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    rax = F_14167C8F0_sub_14168136C(rcx, rdx, r8, r9);
    L_141681393:;
    *(u16*)(rsp + 0x58) = (u16)((*(u16*)(rsp + 0x58)) + 1); zf = ((u16)(*(u16*)(rsp + 0x58)) == 0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u8*)(rdi + 0x18) = (u8)((u8)(rax));
    rax = (u64)(rsp + 0x38);
    *(u16*)(rdi) = (u16)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416813C3;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    return F_1416813FA_sub_14168136C(rcx, rdx, r8, r9);
    L_1416813C3:;
    *(u16*)(r14) = (u16)(rdi);
    return rax;
}

u64 sub_141681890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(r8);
    rcx = (u64)((u64)(&g_rip_1431A5AC0));
    return rax;
}

u64 sub_141682430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_141682830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    L_14168283D:;
    r12 = (u64)(*(u16*)(rsp + 0x88));
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(r15);
    goto L_14168283D;
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141682C5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141682C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rax = F_1401FE710_sub_141682C60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_141682C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 1) = (u8)(((*(u8*)(rax - 1)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 1)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 1)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x39) = (u8)((((u8)(*(u8*)(rax - 0x39)) >> ((0x44ULL) & 7)) | ((u8)(*(u8*)(rax - 0x39)) << ((8 - ((0x44ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    rcx = (u64)(rsp + 0x48);
    rbp = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(rsp + 0x60);
    r12 = (u64)(*(u16*)(r14));
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    return rax;
}

u64 sub_141683212(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1416832B3;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141683273;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141683230;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141683390_sub_141683212(rcx, rdx, r8, r9);
    L_141683230:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return F_141683390_sub_141683212(rcx, rdx, r8, r9);
    L_141683273:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142385C50_sub_141683212(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return F_141683390_sub_141683212(rcx, rdx, r8, r9);
    L_1416832B3:;
    rax = F_142385C50_sub_141683212(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141683212(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_142385C50_sub_141683212(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rsi)));
    zf = ((u64)(((rdx) ^ (rsi))) == 0); sf = ((u64)(((rdx) ^ (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rdx = (u64)(((long long)(rdx) * (long long)(r15)));
    rbp = (u64)(*(u16*)(r10));
    r9 = (u64)(*(u16*)(r10 + 8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r12)));
    r11 = (u64)(rbp - 1);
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
    if (zf) goto L_14168333B;
    r10 = (u64)(*(u16*)(r10 + 0x18));
    L_141683317:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141683321;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141683325;
    L_141683321:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14168333F;
    L_141683325:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141683317;
    L_14168333B:;
    rdx = (u64)(r9 + rbp*8);
    L_14168333F:;
    rax = (u64)(r9 + rbp*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14168334D;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    return F_141683390_sub_141683212(rcx, rdx, r8, r9);
    L_14168334D:;
    rdx = (u64)(u32)(*(u16*)(rdx + 4));
    return F_141683390_sub_141683212(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141683A4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141683A4E(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141684000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_141684185(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x98));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1427BBE48)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14168421F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1137c24ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1137c24ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1137c24ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(xmm[1]);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416842DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x48);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(r13);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_1416842DE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rbp - 0x70);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    r8 = (u64)(r14);
    rcx = (u64)(r12);
    *(u8*)(rax) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[1]);
    rax = F_141684810_sub_1416842DE(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_14168432F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x48);
    rax = F_140212C90_sub_14168432F(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x4f8));
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1416843EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141684400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0x44891046ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r14 + 0x1c));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x20));
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x24));
    *(u16*)(rbp - 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    *(u16*)(rbp - 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    return rax;
}

u64 sub_141684426(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    *(u16*)(rbp - 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x1a));
    *(u16*)(rbp - 0x74) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u8*)(rdi + 0x70) = (u8)(1ULL);
    rax = F_14027CD60_sub_141684426(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rdx = (u64)(rsp + 0x48);
    rax = F_14027CD60_sub_141684426(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x4f0));
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14168468F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    return rax;
}

u64 sub_141684E71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x88) = (u16)(xmm[0]);
    r8 = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_141684FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    r13 = (u64)(rdx);
    r8 = (u64)(rax + 0x18);
    rdx = (u64)(rax + 0x20);
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A5AC0));
    *(u16*)(rax - 0x48) = (u16)(xmm[0]);
    rax = F_141682F90_sub_141684FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416852E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142385C50_sub_1416852E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rdx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return F_1416853FA_sub_1416852E0(rcx, rdx, r8, r9);
    rax = F_142385C50_sub_1416852E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1416852E0(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_142385C50_sub_1416852E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416858F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = F_1401FE710_sub_1416858F4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rsi + 0x18) = (u16)(rbp);
    *(u16*)(rsi + 0x38) = (u16)(rbp);
    rax = F_141A30D60_sub_1416858F4(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    rax = F_141A30E50_sub_1416858F4(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_141A30C80_sub_1416858F4(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0xc) = (u8)((u8)(rax));
    rax = F_141A31020_sub_1416858F4(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0xd) = (u8)((u8)(rax));
    return rax;
}

u64 sub_141685AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    r15 = (u64)(u32)((u32)(rsi));
    return F_141685A8A_sub_141685AA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0xeULL);
    rdx = (u64)(u32)(0xbULL);
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    goto L_141685AC0;
    rax = (rax & ~0xFFULL) | (u8)(0x10ULL);
    L_141685AC0:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8dddc408ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rdx + 0x31) = (u16)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax + 0x53)) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_1416D95E0_sub_141685AA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141685FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rcx + 0x130) = (u8)(0ULL);
    r14 = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rcx + 0x120) = (u16)(xmm[0]);
    rax = F_14097A680_sub_141685FA0(rcx, rdx, r8, r9);
    rdi = (u64)(((i32)(*(u16*)(r14 + 0x38)) * (i32)(0x2cULL)));
    rbx = (u64)(*(u16*)(r14 + 0x30));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141685FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14168605F;
    L_141685FF0:;
    xmm[3] = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(rsp + 0x70);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rbx + 0x1c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rbx + 0x1c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rbx + 0x1c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rbx + 0x1c)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rbx + 0x14))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rbx + 0x14))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rbx + 0x14))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rbx + 0x14)))) >> (31)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbx + 0x24));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rbp));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbp));
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(r14 + 0x80);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    rax = F_1411074C0_sub_141685FE0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x2cULL)));
    zf = ((u64)(((rbx) + (0x2cULL))) == 0); sf = ((u64)(((rbx) + (0x2cULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141685FF0;
    L_14168605F:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x50)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1416860D3;
    rsi = (u64)(rbp);
    L_141686070:;
    rdi = (u64)(*(u16*)(r14 + 0x48));
    rcx = (u64)(r14 + 0x80);
    rbx = (u64)(*(u16*)(r14 + 0x60));
    xmm[0] = (u64)(*(u16*)(rsi + rdi + 8));
    r9 = (u64)(u32)(*(u16*)(rsi + rdi + 4));
    r8 = (u64)(u32)(*(u8*)(rsi + rdi + 0xc));
    rdx = (u64)(u32)(*(u16*)(rsi + rdi));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141109550_sub_141685FE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + rbp*8 + 4));
    rcx = (u64)(r14 + 0x80);
    rdx = (u64)(u32)(*(u16*)(rsi + rdi));
    rax = F_1411096F0_sub_141685FE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbx + rbp*8));
    rcx = (u64)(r14 + 0x80);
    rdx = (u64)(u32)(*(u16*)(rsi + rdi));
    rax = F_1411098B0_sub_141685FE0(rcx, rdx, r8, r9);
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    rsi = (u64)(rsi + 0x10);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(r14 + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141686070;
    L_1416860D3:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_1431A5B00) = (u16)(0ULL);
    *(u16*)(&g_rip_1431A5AD0) = (u16)(xmm[0]);
    rcx = (u64)((u64)(&g_rip_1431A5B98));
    *(u16*)(&g_rip_1431A5AF0) = (u16)(xmm[0]);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(&g_rip_1431A5AE0) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E92DC));
    *(u16*)(&g_rip_1431A5B54) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(&g_rip_1431A5B78) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425EA240));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_1431A5B08) = (u16)(0ULL);
    *(u16*)(&g_rip_1431A5B88) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1416868BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_141686C97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141686C97(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE77F0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141686C97(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(r14 + 0x10) = (u16)((*(u16*)(r14 + 0x10)) - 1); zf = ((u16)(*(u16*)(r14 + 0x10)) == 0);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    return rax;
}

u64 sub_141686CD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = F_141098B50_sub_141686CD6(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141686FD1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14168706A_sub_141686FD1(rcx, rdx, r8, r9);
    rax = F_142386610_sub_141686FD1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14168700F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141687026;
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    return F_14168706A_sub_14168700F(rcx, rdx, r8, r9);
    L_141687026:;
    rdx = (u64)(u32)(*(u16*)(rax + 4));
    return F_14168706A_sub_14168700F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r14 + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r14 + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r14 + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r14 + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416870E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x4d7401e9) = (u8)(((*(u8*)(rbx + 0x4d7401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x4d7401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4d7401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141687100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    r9 = (u64)(u32)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r9)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r9)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rsi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ ((u8)(r9))));
    zf = ((u8)((((u8)(rdx)) ^ ((u8)(r9)))) == 0); sf = ((u8)((((u8)(rdx)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(r9))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(r9))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(r9))); sf = ((u8)((((u8)(rdx)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    return F_141687214_sub_141687100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141687141(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r14 + 0x40))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r14 + 0x40))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r14 + 0x40))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r14 + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1416881D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rbx + 8);
    *(u16*)(rsp + 0x28) = (u16)(0xfffffff9ULL);
    r9 = (u64)(rsi);
    *(u16*)(r12 + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141688224(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(rdi + 0xc);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rdx = (u64)(0x4bda12f684bda13ULL);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    rcx = (u64)(*(u16*)(r12 + 8));
    r15 = (u64)(u32)(2ULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r13 - 0xc);
    rax = (u64)(*(u16*)(r12));
    rcx = (u64)(((rcx) + (r13)));
    zf = ((u64)(((rcx) + (r13))) == 0); sf = ((u64)(((rcx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rcx)));
    zf = ((u64)(r12) == (u64)(rcx)); cf = ((u64)(r12) < (u64)(rcx)); sf = ((u64)(((r12) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx + 0x20);
    rax = (u64)(u32)(*(u16*)(r13 - 4));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r13));
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r13 + 8));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r13 + 0xc));
    r13 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rsi) = (u16)(rbx);
    rax = (u64)(rdx);
    *(u16*)(rsi + 8) = (u16)(rbx);
    r15 = (u64)((r15) - 1); zf = ((u64)(r15) == 0);
    *(u16*)(rsi + 0x10) = (u16)(rbx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(((i32)(*(u16*)(r12 + rsi + 8)) * (i32)(0x1b0ULL)));
    rdi = (u64)(*(u16*)(r12 + rsi));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rbp = (u64)(rdi + rcx);
    r14 = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142C30681));
    r14 = (u64)(((long long)(r14) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C30680));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416882F6;
    L_1416882E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416882E0;
    L_1416882F6:;
    rcx = (u64)(((long long)(r14) * (long long)(0x1b0ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C30680));
    return rax;
}

u64 sub_141688305(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 1) = (u16)(((*(u16*)(rdx + 1)) - ((u64)(long long)(-0x46LL)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141688305(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141688389;
    rdi = (u64)(((rdi) + (0x7cULL)));
    zf = ((u64)(((rdi) + (0x7cULL))) == 0); sf = ((u64)(((rdi) + (0x7cULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141688333:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141688372;
    rdx = (u64)(rdi - 0x7c);
    rcx = (u64)(rbx);
    rax = F_14167C650_sub_141688305(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    rdx = (u64)(rdi + 4);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x80);
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    rax = F_14167CD50_sub_141688305(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xbc);
    rcx = (u64)(rbx + 0x138);
    rax = F_14167BE10_sub_141688305(rcx, rdx, r8, r9);
    L_141688372:;
    rdi = (u64)(((rdi) + (0x1b0ULL)));
    zf = ((u64)(((rdi) + (0x1b0ULL))) == 0); sf = ((u64)(((rdi) + (0x1b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1b0ULL)));
    zf = ((u64)(((rbx) + (0x1b0ULL))) == 0); sf = ((u64)(((rbx) + (0x1b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x7c);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141688333;
    L_141688389:;
    *(u16*)(rsi + 8) = (u16)(r14);
    rbx = (u64)(u32)(0ULL);
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(0x4bda12f684bda13ULL);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1416887F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1416887FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(r8);
    rcx = (u64)((u64)(&g_rip_142CC8FB0));
    return rax;
}

u64 sub_141688B3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_141688B3F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141688D38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbx + 0x28);
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_141688DC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(8ULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_141688E54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    r15 = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_1416890A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(rsp + 0x10);
    return rax;
}

u64 sub_141689140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsp));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x3b) = (u8)(((*(u8*)(rbp + 0x3b)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x3b)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3b)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0x2e) = (u8)(((*(u8*)(r11 + 0x2e)) - ((u8)(rsi)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(rax + rax*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r9 + 0x20))));
    zf = ((u64)(((rdx) + (*(u16*)(r9 + 0x20)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r9 + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 0x148) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141689480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    r8 = (u64)(rdx + rax*4);
    rax = F_14167AAB0_sub_141689480(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x208);
    return rax;
}

u64 sub_141689630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r9));
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_141683960_sub_141689630(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141689740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1432535F8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    return rax;
}

u64 sub_141689940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A55660_sub_141689940(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (0x18ULL)));
    zf = ((u64)(((rdx) << (0x18ULL))) == 0); sf = ((u64)(((rdx) << (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x1f10000000020000ULL);
    rdx = (u64)(((rdx) | (rcx)));
    zf = ((u64)(((rdx) | (rcx))) == 0); sf = ((u64)(((rdx) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x49);
    return rax;
}

u64 sub_141689970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x49ULL)));
    zf = ((u8)((((u8)(rax)) & (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x30ULL);
    return rax;
}

u64 sub_141689978(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_141689E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14168A071(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x11726aeULL) + (cf ? 1 : 0)));
    rax = (u64)(rsp + 0x28);
    return rax;
}

u64 sub_14168B682(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168B6A6;
    L_14168B690:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168B690;
    L_14168B6A6:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BECB18));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    rax = F_14020ACA0_sub_14168B682(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168B6D8;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    L_14168B6D8:;
    *(u16*)(rax) = (u16)(rbp);
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rax = F_14168B640_sub_14168B682(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14168B898(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rax + 8));
    *(u8*)(rax + 0x18) = (u8)(0ULL);
    return rax;
}

u64 sub_14168BEAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rsi + 0x70);
    return rax;
}

u64 sub_14168C0C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(((long long)(r9) * (long long)(rax)));
    rsi = (u64)(rdx);
    rbx = (u64)(r8);
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(rdx);
    rbp = (u64)(rax);
    rbp = (u64)(((rbp) >> (0x21ULL)));
    zf = ((u64)(((rbp) >> (0x21ULL))) == 0); sf = ((u64)(((rbp) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14168C160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C302C0));
    rcx = (u64)((u64)(&g_rip_142C302C1));
    *(u16*)(rsp + 0x78) = (u16)(r12);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    return rax;
}

u64 sub_14168C34E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + rax*8 + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14168C360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x15) = (u16)((((u16)(*(u16*)(rax - 0x15)) << ((0x23ULL) & 15)) | ((u16)(*(u16*)(rax - 0x15)) >> ((16 - ((0x23ULL) & 15)) & 15))));
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    return rax;
}

u64 sub_14168C6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14168C6D8;
    L_14168C6C2:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168C6C2;
    L_14168C6D8:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdi*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C30500));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_14168C6C0(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168C719;
    rbx = (u64)(((rbx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_14168C6C0(rcx, rdx, r8, r9);
    L_14168C719:;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168C788;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14168C788;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    L_14168C730:;
    rbx = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168C77B;
    L_14168C740:;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E9310_sub_14168C6C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi - 1);
    rdx = (u64)(((rdx) & (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rdx) & (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rdx) & (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + rdx*8));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(r15 + rdx*8) = (u16)(rbx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168C740;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    L_14168C77B:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14168C730;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    L_14168C788:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C30500));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14168C6C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14168C88B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C304A0));
    rcx = (u64)((u64)(&g_rip_142C304A1));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168C8D6;
    L_14168C8C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168C8C0;
    L_14168C8D6:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C304A0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_14168C88B(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168C917;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_14168C88B(rcx, rdx, r8, r9);
    L_14168C917:;
    rax = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_14168C918(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168C9B0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14168C9B0;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_14168C950:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168C9A8;
    r9 = (u64)(rbx - 1);
    L_14168C960:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168C960;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_14168C9A8:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14168C950;
    L_14168C9B0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C304A0));
    return rax;
}

u64 sub_14168C9B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(*(u8*)(rdx + 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14168C9B7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14168CAA9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rax);
    r8 = (u64)(rdx + rdx*8);
    r10 = (u64)(rcx + r8*8);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14168CAFB;
    L_14168CAC0:;
    xmm[0] = (u64)(*(u16*)(rcx));
    r9 = (u64)(r9 + 0x48);
    *(u16*)(r9 - 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r9 - 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r9 - 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(r9 - 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14168CAC0;
    L_14168CAFB:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14168CB1E;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C303A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14168CAA9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_14168CB1E:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_14168CDD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x210));
    return rax;
}

u64 sub_14168CF2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C30720));
    return rax;
}

u64 sub_14168D2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168D309;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14168D2EC;
    rcx = (u64)(u32)(0x2000101ULL);
    cf = ((u32)((u32)(rcx)) >> (((u32)(rbx)) & 31)) & 1;
    if (cf) goto L_14168D302;
    L_14168D2EC:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x2bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14168D309;
    rax = F_1408A4AD0_sub_14168D2D0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14168D309;
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    L_14168D302:;
    *(u8*)(rax + 0xeba) = (u8)(0ULL);
    L_14168D309:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(0x68d67501ULL);
    return rax;
}

u64 sub_14168D4CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)((u32)(rdx));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    r14 = (u64)(rcx);
    *(u16*)(rbp - 0x30) = (u16)((u32)(r10));
    *(u16*)(rbp - 0x28) = (u16)(rax);
    L_14168D4E3:;
    { u8 _r = (u8)(*(u8*)(rbp - 0x20)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168D53F;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168D53F;
    rdx = (u64)((long long)(i32)((u32)(r10)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168D4E3;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14168D519;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168D519;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14168D520;
    L_14168D519:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14168D520:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    r8 = (u64)(*(u16*)(rbp - 0x20));
    r10 = (u64)(u32)(*(u16*)(rbp - 0x30));
    goto L_14168D4E3;
    L_14168D53F:;
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    r8 = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_14168D890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x48));
    return rax;
}

u64 sub_14168DC54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x400) = (u16)(((*(u16*)(rdx + 0x400)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 0x400)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x400)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x30);
    rax = F_14020C130_sub_14168DC54(rcx, rdx, r8, r9);
    goto L_14168DC69;
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    L_14168DC69:;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)((u64)(&g_rip_1425E2290));
    rax = F_140211050_sub_14168DC54(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A5E00));
    r8 = (u64)(rbp + 0x30);
    rdx = (u64)((u64)(&g_rip_1425E2C80));
    return rax;
}

u64 sub_14168DCBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BB6590));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14168D890_sub_14168DCBD(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 0x30)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14168DCFE;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B960_sub_14168DCBD(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14020B8F0_sub_14168DCBD(rcx, rdx, r8, r9);
    *(u16*)(r13 + 0x30) = (u16)(rax);
    L_14168DCFE:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r13 + 0x38) = (u16)((u32)(r14));
    rcx = (u64)(r13 + 0x50);
    *(u16*)(r13 + 0x40) = (u16)(rdi);
    *(u16*)(r13 + 0x48) = (u16)(rsi);
    rax = F_14168E250_sub_14168DCBD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(r15);
    rax = F_14058E490_sub_14168DCBD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14168E434(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0xaULL)));
    zf = ((u8)((((u8)(rbx)) >> (0xaULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0xaULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168E456;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_14168E456:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142C30860));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14168E7CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    rax = F_1416951D0_sub_14168E7CA(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14168E8C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x68) = (u8)((u8)(r12));
    *(u8*)(rbp - 0x58) = (u8)((u8)(r12));
    *(u8*)(rbp + 0xa9) = (u8)((u8)(r12));
    *(u16*)(rbp + 0x4ac) = (u16)((u32)(r12));
    *(u8*)(rbp + 0x4c0) = (u8)((u8)(r12));
    *(u16*)(rbp + 0x4c4) = (u16)(r12);
    *(u16*)(rbp + 0x4cc) = (u16)(r12);
    *(u16*)(rbp + 0x4d8) = (u16)(r12);
    *(u16*)(rbp + 0x4e0) = (u16)(r12);
    *(u16*)(rbp + 0x4e8) = (u16)((u32)(r12));
    rax = F_140590520_sub_14168E8C5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x3ffULL);
    L_14168E920:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(rax + 1);
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rbx = (u64)(rbx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14168E940;
    rdx = (u64)(((rdx) - (r13)));
    zf = ((u64)(rdx) == (u64)(r13)); cf = ((u64)(rdx) < (u64)(r13)); sf = ((u64)(((rdx) - (r13))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14168E920;
    *(u8*)(rbx) = (u8)((u8)(r12));
    L_14168E940:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14168E8C5(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rdi = (u64)(u32)(0xffffffffULL);
    { u16 _a = (u16)(*(u16*)(rbp + 0x4d0)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14168EF1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_1400C1534));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(((rax) >> (0xeULL)));
    zf = ((u64)(((rax) >> (0xeULL))) == 0); sf = ((u64)(((rax) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4));
    return rax;
}

u64 sub_141692730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + rcx*4 + 0x42)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rcx - 0xa) = (u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0x75ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0x75ULL) & 7)) & 7))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rcx - 0x75) = (u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141692755;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141692755:;
    *(u16*)(rcx) = (u16)(r9);
    r8 = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rdx + 8));
    return rax;
}

u64 sub_1416928AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F3F0_sub_1416928AA(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A6200));
    return rax;
}

u64 sub_1416929EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x6dULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x6dULL)); cf = ((u8)((u8)(rax)) < (u8)(0x6dULL)); sf = ((u8)((((u8)(rax)) - (0x6dULL))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) - (0x4ad52d6dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x4ad52d6dULL)); cf = ((u32)((u32)(rax)) < (u32)(0x4ad52d6dULL)); sf = ((u32)((((u32)(rax)) - (0x4ad52d6dULL))) >> (31)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x2fb41af1LL));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0xc8ULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0xc8ULL)); cf = ((u8)((u8)(rbx)) < (u8)(0xc8ULL)); sf = ((u8)((((u8)(rbx)) - (0xc8ULL))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x57ULL);
    return rax;
}

u64 sub_141692B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_1405906D0_sub_141692B80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141693E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(1ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_1407F2750_sub_141693E80(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141693FBC;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141693F50;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141693F0A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141693EC1;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141693EC1:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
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
    L_141693F0A:;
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
    rax = F_1407F2750_sub_141693E80(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141693F50:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1407F2750_sub_141693E80(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141693E80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407F2750_sub_141693E80(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi);
    rax = F_14022D4A0_sub_141693E80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141693FAE;
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141693FAE:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141693FBC:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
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
    rax = F_1407F2750_sub_141693E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_14169409E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = F_1407F7370_sub_14169409E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1407F7370_sub_14169409E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141694287(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416942B5;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14020B8F0_sub_141694287(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)(rsp + 0x38);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6200));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = F_1416966B0_sub_141694287(rcx, rdx, r8, r9);
    L_1416942B5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14169430A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x38);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6220));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = F_1416966B0_sub_14169430A(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rcx);
    *(u16*)(rcx + 0x57c) = (u16)((u32)(rdi));
    rdx = (u64)((long long)(short)(*(u16*)(&g_rip_142BB6630)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_1416943AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1416943BB;
    cf = ((u32)((u32)(rcx)) >> ((0x1eULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((0x1eULL) & 31))));
    return F_1416943BD_sub_1416943AE(rcx, rdx, r8, r9);
    L_1416943BB:;
    rcx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1416943F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x75ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x75ULL) & 15)) & 15))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141694408;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return F_14169440F_sub_1416943F1(rcx, rdx, r8, r9);
    L_141694408:;
    rdx = (u64)(r9);
    return rax;
}

u64 sub_141694410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    rdx = (u64)(*(u16*)(&g_rip_142BB6638));
    *(u16*)(rax) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(r8);
    *(u16*)(&g_rip_142BB6638) = (u16)(rax);
    *(u16*)(r8 + 0x57c) = (u16)((*(u16*)(r8 + 0x57c)) + 1); zf = ((u16)(*(u16*)(r8 + 0x57c)) == 0);
    return rax;
}

u64 sub_141694AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(&g_rip_142BB6628));
    return rax;
}

u64 sub_141695B84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax)) + (cf ? 1 : 0)));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141695B95;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141695B95;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141695B9A;
    L_141695B95:;
    rax = (u64)(u32)(1ULL);
    L_141695B9A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(rdx + 0x34);
    if (zf) { rcx = (u64)(r9); }
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(r10 + 1);
    if (!zf) { rcx = (u64)(u32)((u32)(r10)); }
    r10 = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_141695BCA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431A5E34) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(4ULL);
    *(u16*)(&g_rip_1431A6244) = (u16)(0x30000ULL);
    rax = F_1402BCEB0_sub_141695BCA(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431A6240));
    return rax;
}

u64 sub_141695C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x48));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r14);
    r14 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141695CB1;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rcx = (u64)(rbx + 0x28);
    rdx = (u64)(u32)(r12 + 4);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rbx + 0x48) = (u16)(3ULL);
    rax = F_141697800_sub_141695C20(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r12));
    L_141695C70:;
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 0x30));
    { u16 _a = (u16)(*(u16*)(rax + rcx*8)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rax + rcx*8);
    if (zf) goto L_141695C9E;
    rcx = (u64)(rdi);
    rax = F_14026FD80_sub_141695C20(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)((u32)(r12));
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_141695C9E:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x48));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141695C70;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    L_141695CB1:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(rax*2 + 2);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141695D22;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x4c));
    r8 = (u64)(u32)(rcx*2 + 2);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141695D09;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_141695D09:;
    rax = (u64)(u32)(rcx + 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141695D22;
    rcx = (u64)(rbx);
    rax = F_1416953C0_sub_141695C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u16 _d = (u16)(*(u16*)(rbx + 0x48)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(u32)((u32)(rdx));
    L_141695D22:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    r10 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rax);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141695D64;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141695D68;
    L_141695D64:;
    rdx = (u64)(rbx + 0x10);
    L_141695D68:;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141695DA9;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141695D8D;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141695D8D;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141695D94;
    L_141695D8D:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141695D94:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    L_141695DA9:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rbx + 0x10) = (u16)(rdx);
    *(u16*)(r8 + 0x20) = (u16)(rbx);
    *(u16*)(rbx + 0x20) = (u16)((*(u16*)(rbx + 0x20)) + 1); zf = ((u16)(*(u16*)(rbx + 0x20)) == 0);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x226ff27d6833365c));
    rsp -= 8; *(u64*)rsp = (u64)(0x250360fcULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x190ULL)));
    zf = ((u64)(rsp) == (u64)(0x190ULL)); cf = ((u64)(rsp) < (u64)(0x190ULL)); sf = ((u64)(((rsp) - (0x190ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A6200)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141695DFB;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A6220)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141695E00;
    L_141695DFB:;
    rax = F_141694620_sub_141695C20(rcx, rdx, r8, r9);
    L_141695E00:;
    rbx = (u64)(*(u16*)(&g_rip_142BB6648));
    *(u16*)(&g_rip_1431A6218) = (u16)(0x20ULL);
    *(u16*)(&g_rip_1431A6238) = (u16)(0x20ULL);
    rax = F_1405AB5A0_sub_141695C20(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    rcx = (u64)(rsp + 0x80);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0x104ULL);
    rax = F_1401FF610_sub_141695C20(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1416957F0));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rbx = (u64)((u64)(&g_rip_1425E4350));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_141695E56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)((u64)(&g_rip_1425F5174));
    return rax;
}

u64 sub_14169637D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1416969E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsi + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((u8)(rdi));
    if ((cf || zf)) { rdi = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbp + 0xd8) = (u16)((u32)(rdi));
    return F_141696A01_sub_1416969E0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbp + 0xd8));
    return rax;
}

u64 sub_1416973F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_1416973F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_141694DF0_sub_1416973F7(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1416971F0_sub_1416973F7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14169782E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x31) = (u8)(((*(u8*)(rbp + 0x31)) << (0x44ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x31)) << (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x31)) << (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141697858;
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14169784A;
    L_141697840:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141697840;
    L_14169784A:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_141697862;
    L_141697858:;
    r8 = (u64)(u32)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_141697862:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141697876;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_141697876:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142C30A40));
    return rax;
}

u64 sub_141697B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x10) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_141697D7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + rbp*8)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14169869F_sub_141697D7D(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((((u32)(rbp)) + (0x61ULL)));
    zf = ((u32)((((u32)(rbp)) + (0x61ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x61ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rbx = (u64)(u32)((((u32)(rbx)) + (0x4fULL)));
    zf = ((u32)((((u32)(rbx)) + (0x4fULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x4fULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416984D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0xa) = (u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0x75ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0x75ULL) & 7)) & 7))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rcx - 0x75) = (u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1416984F7;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1416984F7:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141698552;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141698552;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14169853C;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_14169853C:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141698552:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    return rax;
}

u64 sub_1416989F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_1416989F0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    r14 = (u64)((u64)(&g_rip_1431A6310));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(rsi);
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141698B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_1431A6250) = (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1427FD008));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_141698B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141698E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14050E884_sub_141698E60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xfffdULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x8c) = (u16)(((*(u16*)(rsi + 0x8c)) & ((u16)(rcx))));
    zf = ((u16)(((*(u16*)(rsi + 0x8c)) & ((u16)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x8c)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141698E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10dec07ULL) + (cf ? 1 : 0)));
    *(u16*)(rsi + 0x8e) = (u16)((u16)(rax));
    rcx = (u64)(rbp);
    rax = F_14050E884_sub_141698E90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xfffbULL);
    rdx = (u64)(u32)(rbx + 6);
    *(u16*)(rsi + 0x8c) = (u16)(((*(u16*)(rsi + 0x8c)) & ((u16)(rcx))));
    zf = ((u16)(((*(u16*)(rsi + 0x8c)) & ((u16)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x8c)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (rcx & ~0xFFFFULL) | (u16)((u16)(r12)); }
    *(u16*)(rsi + 0x8c) = (u16)(((*(u16*)(rsi + 0x8c)) | ((u16)(rcx))));
    zf = ((u16)(((*(u16*)(rsi + 0x8c)) | ((u16)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x8c)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141699390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    goto L_1416993B5;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(rdx - 1);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416993AD;
    rax = (u64)(*(u16*)(r8 + rax*8));
    *(u16*)(r8 + rcx*8) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431A62F0));
    L_1416993AD:;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(&g_rip_1431A62F0) = (u16)((u32)(rdx));
    L_1416993B5:;
    rdx = (u64)(rdi + 4);
    rcx = (u64)((u64)(&g_rip_142BB6890));
    rax = F_14169B970_sub_141699390(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_142BB6890));
    rbx = (u64)(rax);
    rax = F_14026FCD0_sub_141699390(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BB6890));
    rcx = (u64)((u64)(&g_rip_142BB6890));
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x98ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141699390(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_1431A6250) = (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rbx - 0x57));
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rsp)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141699531(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(*(u8*)(&g_rip_1431A6251));
    rax = F_14058F540_sub_141699531(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(rbx - 0x63);
    *(u16*)(rbp + 0x5c8948ae) = (u16)(((*(u16*)(rbp + 0x5c8948ae)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x10);
    *(u16*)(rcx + 8) = (u16)(0xddddddddULL);
    rax = (u64)((u64)(&g_rip_1427FCF40));
    *(u16*)(rdi) = (u16)(rdi);
    return rax;
}

u64 sub_1416999F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141699C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_140590440_sub_141699C20(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_140590440_sub_141699C20(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) & (0xbfULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xbfULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xbfULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141699C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = F_140590440_sub_141699C90(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) & (0xfbULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xfbULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x96) = (u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x96)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_140590440_sub_141699C90(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x97) = (u8)(((*(u8*)(rbx + 0x97)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x97)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x97)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbx + 0x97) = (u8)(((*(u8*)(rbx + 0x97)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x97)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x97)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14169A7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14169A803;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14169A803:;
    *(u16*)(rcx) = (u16)(r10);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rax = (u64)(*(u16*)(rbp - 0x20));
    r9 = (u64)(u32)((u8)(rax));
    return F_14169A7C5_sub_14169A7F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x28));
    return rax;
}

u64 sub_14169AC81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1431A6270) = (u8)(0ULL);
    rcx = (u64)(rdi);
    *(u8*)(&g_rip_1431A6250) = (u8)(0ULL);
    *(u8*)(&g_rip_1431A6251) = (u8)(0ULL);
    rax = F_14020BBB0_sub_14169AC81(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AC81(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141699FD0));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699890));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD488));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AC81(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AC81(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141699FF0));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1416998E0));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD494));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AC81(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AC81(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A080));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699A60));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD4A0));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AC81(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AC81(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A010));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699930));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD4B0));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AC81(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AC81(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A2D0));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699ED0));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD4C8));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AC81(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AC81(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A270));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699E10));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD4D8));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AC81(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    return rax;
}

u64 sub_14169AE9F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AE9F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AE9F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A290));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699E50));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD528));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AE9F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AE9F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A1F0));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699D10));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD538));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AE9F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AE9F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A330));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rdi = (u64)((u64)(&g_rip_1427FD548));
    rcx = (u64)((u64)(&g_rip_141699F90));
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    rax = F_14020BBB0_sub_14169AE9F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A6310));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AE9F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14169AFC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AFC5(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14169A2B0));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141699E90));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD574));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    rax = F_14020BBB0_sub_14169AFC5(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A63B0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14169B2E0_sub_14169AFC5(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14169A2F0));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1427FD57C));
    *(u16*)(rax + 0x38) = (u16)(rdx);
    rcx = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_141699F10));
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x40) = (u16)(rdx);
    return rax;
}

u64 sub_14169B9DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsi)));
    rdi = (u64)(*(u16*)(rax + rbx + 8));
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14169BA02;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14169BA07;
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(rsi);
    rax = F_14020B4F0_sub_14169B9DB(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14169BA07;
    L_14169BA02:;
    rbx = (u64)(rdi);
    return F_14169B9D0_sub_14169B9DB(rcx, rdx, r8, r9);
    L_14169BA07:;
    rax = (u64)(rbx);
    goto L_14169BA0E;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14169BA0E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x41ULL) - (cf ? 1 : 0)));
    return F_1BB67F698_sub_14169B9DB(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)((long long)(i32)((u32)(r8)));
    rbx = (u64)(rdx);
    rdx = (u64)(r9);
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1431A6310));
    return rax;
}

u64 sub_14169BA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14169BA6D;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14169BA6D:;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    *(u8*)(&g_rip_1431A6250) = (u8)(1ULL);
    return rax;
}

u64 sub_14169BC95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x88) = (u16)((u16)(rcx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x87));
    return rax;
}

u64 sub_14169BCB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << (9ULL)));
    zf = ((u16)((((u16)(rdx)) << (9ULL))) == 0); sf = ((u16)((((u16)(rdx)) << (9ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | ((u16)(rcx))));
    zf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x88) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x88));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0xfbffULL);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (0xaULL)));
    zf = ((u16)((((u16)(rcx)) << (0xaULL))) == 0); sf = ((u16)((((u16)(rcx)) << (0xaULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rdx))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x88) = (u16)((u16)(rcx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x89));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0xf7ffULL);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << (0xbULL)));
    zf = ((u16)((((u16)(rdx)) << (0xbULL))) == 0); sf = ((u16)((((u16)(rdx)) << (0xbULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | ((u16)(rcx))));
    zf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x88) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x8a));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0xefffULL);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (0xcULL)));
    zf = ((u16)((((u16)(rcx)) << (0xcULL))) == 0); sf = ((u16)((((u16)(rcx)) << (0xcULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rdx))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x88) = (u16)((u16)(rcx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x8b));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0xdfffULL);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << (0xdULL)));
    zf = ((u16)((((u16)(rdx)) << (0xdULL))) == 0); sf = ((u16)((((u16)(rdx)) << (0xdULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | ((u16)(rcx))));
    zf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x88) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x8c));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0xbfffULL);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << (0xeULL)));
    zf = ((u16)((((u16)(r8)) << (0xeULL))) == 0); sf = ((u16)((((u16)(r8)) << (0xeULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14169BD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x8d));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r11 + 0x8a));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(r10))));
    zf = ((u16)((((u16)(rax)) & ((u16)(r10)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(r10)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0xfffdULL);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x8a) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(0x7fffULL);
    rax = (u64)(u32)(*(u8*)(rbx + 0x8e));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) & ((u16)(rcx))));
    zf = ((u16)((((u16)(r8)) & ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << (0xfULL)));
    zf = ((u16)((((u16)(rax)) << (0xfULL))) == 0); sf = ((u16)((((u16)(rax)) << (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) | ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x88) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x8f));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r11 + 0x8c));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(r10))));
    zf = ((u16)((((u16)(rax)) & ((u16)(r10)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(r10)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x8c) = (u16)((u16)(rcx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & ((u16)(r9))));
    zf = ((u16)((((u16)(rcx)) & ((u16)(r9)))) == 0); sf = ((u16)((((u16)(rcx)) & ((u16)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x90));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rax));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) + ((u16)(r8))));
    zf = ((u16)((((u16)(r8)) + ((u16)(r8)))) == 0); sf = ((u16)((((u16)(r8)) + ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) | ((u16)(rcx))));
    zf = ((u16)((((u16)(r8)) | ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x8c) = (u16)((u16)(r8));
    rax = (u64)(u32)(*(u8*)(rbx + 0x91));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0xfffbULL);
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) & ((u16)(rax))));
    zf = ((u16)((((u16)(r8)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r8)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << (2ULL)));
    zf = ((u16)((((u16)(rdx)) << (2ULL))) == 0); sf = ((u16)((((u16)(rdx)) << (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | ((u16)(r8))));
    zf = ((u16)((((u16)(rdx)) | ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rdx)) | ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x8c) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x92));
    return rax;
}

u64 sub_14169C5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_14169C5B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14169C892(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x15944a1ULL) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14169C892(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431A6300) = (u16)((u32)(rbp));
    rdi = (u64)((u64)(&g_rip_1431A6318));
    *(u16*)(&g_rip_1431A62F0) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_14169CF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rsi));
    r13 = (u64)(0xc4ceb9fe1a85ec53ULL);
    r11 = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(0xff51afd7ed558ccdULL);
    r9 = (u64)(u32)(*(u16*)(r15));
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14169CFA2;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14169D034_sub_14169CF70(rcx, rdx, r8, r9);
    L_14169CFA2:;
    rax = (u64)(r9);
    rax = (u64)(((long long)(rax) * (long long)(rsi)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(((long long)(rdx) * (long long)(r13)));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r11 + rcx*8));
    rdx = (u64)(r11 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14169D1B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx));
    rax = (u64)(r8);
    rax = (u64)(((long long)(rax) * (long long)(rdi)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rbp)));
    return rax;
}

u64 sub_14169DCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x60) = (u8)(((*(u8*)(rax - 0x60)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14169EA2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp - 9));
    *(u16*)(r14 + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 5));
    *(u16*)(r14 + 0x50) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x74) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    return rax;
}

u64 sub_14169EC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    rax = F_140F62A70_sub_14169EC70(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x79);
    rcx = (u64)(rdi);
    rax = F_140212C90_sub_14169EC70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x51));
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    xmm[1] = (u64)(*(u16*)(rbp - 0x19));
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp - 0x41));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x31));
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp - 9));
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 5));
    *(u16*)(rdi + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 1));
    return rax;
}

u64 sub_14169F7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r14 + rcx);
    rsi = (u64)(rax*8);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsi + rcx);
    r10 = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14169F808;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14169F818;
    rdx = (u64)(r9);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14169F814;
    L_14169F808:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14169F812;
    rdx = (u64)(r9);
    goto L_14169F818;
    L_14169F812:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14169F814:;
    if ((sf != of)) { rdx = (u64)(rdi); }
    L_14169F818:;
    rcx = (u64)(r8);
    rdi = (u64)(rsi + r8);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(*(u16*)(r8));
    rbx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(*(u16*)(rax + 0xc));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14169F848;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14169F859;
    r8 = (u64)(rcx);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14169F855;
    L_14169F848:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14169F852;
    r8 = (u64)(rcx);
    goto L_14169F859;
    L_14169F852:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14169F855:;
    if ((sf != of)) { r8 = (u64)(rdi); }
    L_14169F859:;
    r9 = (u64)(r11);
    rcx = (u64)(r11);
    r9 = (u64)(((r9) - (r14)));
    zf = ((u64)(r9) == (u64)(r14)); cf = ((u64)(r9) < (u64)(r14)); sf = ((u64)(((r9) - (r14))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r9));
    rbx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(*(u16*)(r11));
    return rax;
}

u64 sub_1416A0310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r13 + 0x60));
    *(u16*)(rsi + 0x30) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r13 + 0x70));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r13 + 0x74));
    *(u16*)(rsi + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r13 + 0x78));
    return rax;
}

u64 sub_1416A0790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xfULL);
    *(u8*)(rax - 0x30) = (u8)(((*(u8*)(rax - 0x30)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1416A0842(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416A0850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x80) = (u16)(((*(u16*)(rdx - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    return rax;
}

u64 sub_1416A122C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xb048100f9049110f));
    return rax;
}

u64 sub_1416A15C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A1690;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1416A166F;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_1416A1600:;
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A1659;
    L_1416A1610:;
    rdi = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416A1634;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C31260));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A15C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_1416A1634:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C30EA0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A15C0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A1610;
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(rcx);
    L_1416A1659:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1416A1600;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1416A166F:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C310D0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A15C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    L_1416A1690:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416A19C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(rbx - 0x4fb24bf3) = (u16)(((*(u16*)(rbx - 0x4fb24bf3)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x4fb24bf3)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x4fb24bf3)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL)));
    zf = ((u8)((((u8)(rax)) + (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x1515045ULL) - (cf ? 1 : 0)));
    rax = F_141042200_sub_1416A19C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A1D45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) ^ ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax + rax)) ^ ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x130));
    return rax;
}

u64 sub_1416A1DE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(0x20e80165ULL);
    { i32 _d = (i32)((u32)(rsp)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rcx + 0xf) = (u16)((*(u16*)(rcx + 0xf)) + 1); zf = ((u16)(*(u16*)(rcx + 0xf)) == 0);
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1416A1E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x48) = (u16)(((*(u16*)(rbp - 0x48)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427FD840));
    xmm[1] = (u64)(*(u16*)(rbp - 0x50));
    r9 = (u64)((u64)(&g_rip_1416A1D90));
    rdx = (u64)(u32)((u32)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    r8 = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_1416A1FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x80) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1427FD7B0));
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    rax = F_1406DA640_sub_1416A1FE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    r9 = (u64)((u64)(&g_rip_1416A1EB0));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = F_1409AABC0_sub_1416A1FE0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_1416A2710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2F8C8) = (u16)(rax);
    *(u16*)(&g_rip_142F2F900) = (u16)(rax);
    *(u16*)(&g_rip_142F2F870) = (u16)(rax);
    *(u16*)(&g_rip_142F2FC40) = (u16)(rax);
    *(u16*)(&g_rip_142F2F748) = (u16)(rax);
    *(u16*)(&g_rip_142F2F7B0) = (u16)(rax);
    *(u16*)(&g_rip_142F2EC98) = (u16)(rax);
    *(u16*)(&g_rip_142F2ED90) = (u16)(rax);
    return rax;
}

u64 sub_1416A2A05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1416A2A15;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A2A33;
    { u8 _a = (u8)(*(u8*)(rcx + 0xc)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416A2A33;
    rax = (u64)(rcx);
    L_1416A2A15:;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1416A2A33;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsi + 0xd8) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rsi + 0xdc)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1416A2A33;
    *(u8*)(rsi + 0xdc) = (u8)(1ULL);
    L_1416A2A33:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A2A47;
    { u8 _a = (u8)(*(u8*)(r12 + 0x341c)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416A2A47;
    rax = (u64)(r12);
    return F_1416A2A58_sub_1416A2A05(rcx, rdx, r8, r9);
    L_1416A2A47:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1416A3A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 + 8) = (u16)(rbp);
    *(u16*)(rcx) = (u16)(r9);
    r14 = (u64)(rdx);
    *(u16*)(rcx + 8) = (u16)(r9);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A64C8));
    rbp = (u64)(((long long)(rax) * (long long)(0x170ULL)));
    *(u16*)(r11 + 0x18) = (u16)(rdi);
    rdi = (u64)(*(u16*)(&g_rip_1431A64D0));
    rbp = (u64)(((rbp) + (rdi)));
    zf = ((u64)(((rbp) + (rdi))) == 0); sf = ((u64)(((rbp) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1416A3B95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    r12 = (u64)(*(u16*)(rsp + 0xd8));
    return rax;
}

u64 sub_1416A3BA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0xd8));
    rsi = (u64)(*(u16*)(rsp + 0xc8));
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(((r9) << (7ULL)));
    zf = ((u64)(((r9) << (7ULL))) == 0); sf = ((u64)(((r9) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r9);
    r8 = (u64)(((long long)(r8) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14169E870_sub_1416A3BA1(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rbp = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_1416A3FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rdi));
    r14 = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A3FD1;
    *(u8*)(r12 + 0x18) = (u8)(1ULL);
    *(u16*)(r12) = (u16)(rdi);
    *(u16*)(r12 + 0x10) = (u16)(rdi);
    return F_1416A4383_sub_1416A3FB0(rcx, rdx, r8, r9);
    L_1416A3FD1:;
    rdx = (u64)(rbp + 0x7f);
    *(u16*)(rbp - 9) = (u16)(0xfffffffeULL);
    *(u16*)(rbp - 1) = (u16)(rcx);
    rax = F_1408820F0_sub_1416A3FB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416A518D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp - 0x31)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1416A51B2;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x49);
    rax = F_14142BBB0_sub_1416A518D(rcx, rdx, r8, r9);
    L_1416A51B2:;
    rsi = (u64)(r13 + 0x55);
    return rax;
}

u64 sub_1416A5297(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(((r15) + (1ULL)));
    zf = ((u64)(((r15) + (1ULL))) == 0); sf = ((u64)(((r15) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbp - 0x59) = (u16)(r15);
    xmm[0] = (u64)(0);
    if (sf) goto L_1416A52AE;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(r15); return *(u32*)&_fr; })());
    return F_1416A52C6_sub_1416A5297(rcx, rdx, r8, r9);
    L_1416A52AE:;
    rax = (u64)(r15);
    return rax;
}

u64 sub_1416A6092(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + rcx*4 - 0x1f)) & (u8)(0x4cULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rcx) = (u16)((u32)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(r14);
    *(u16*)(rcx + 0x10) = (u16)(r14);
    return rax;
}

u64 sub_1416A60B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A64F0));
    r10 = (u64)(((long long)(rax) * (long long)(0x124ULL)));
    return rax;
}

u64 sub_1416A6472(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(u32)(*(u8*)(rcx + rdi));
    return rax;
}

u64 sub_1416A6C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_1431A6731));
    return rax;
    { u16 _r = (u16)(*(u16*)(rdi - 0x5c33a882)) & (u16)(0x89482fe6ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(((i32)(*(u16*)(&g_rip_1431A6488)) * (i32)(0x128ULL)));
    r14 = (u64)(*(u16*)(&g_rip_1431A6480));
    return rax;
}

u64 sub_1416A6DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(&g_rip_1431A6458)) * (i32)(0x5468ULL)));
    rbx = (u64)(*(u16*)(&g_rip_1431A6450));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A672C) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1416A71C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1416A1540_sub_1416A71C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsi + 0x157));
    r9 = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC8FB0));
    rax = F_1408634B0_sub_1416A71C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsi + 0x156));
    r9 = (u64)(rsp + 0x58);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC91A0));
    r15 = (u64)(rax);
    rax = F_1408634B0_sub_1416A71C0(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x24);
    r14 = (u64)(rax);
    rbp = (u64)(r12 - 1);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416A723C;
    r8 = (u64)(rbp);
    L_1416A7231:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1416A7231;
    goto L_1416A723F;
    L_1416A723C:;
    r8 = (u64)(r12);
    L_1416A723F:;
    rcx = (u64)(rdi);
    rax = F_1401FFF20_sub_1416A71C0(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_1425E1615));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A7267;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x158));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = F_1412C9470_sub_1416A71C0(rcx, rdx, r8, r9);
    goto L_1416A726A;
    L_1416A7267:;
    rax = (u64)(rbx);
    L_1416A726A:;
    *(u16*)(rdi + 0x28) = (u16)(rax);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A728E;
    rcx = (u64)(u32)(*(u8*)(rsi + 0x156));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x158));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1412C98C0_sub_1416A71C0(rcx, rdx, r8, r9);
    goto L_1416A7291;
    L_1416A728E:;
    rax = (u64)(rbx);
    L_1416A7291:;
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsi + 0x159));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A72B5;
    rax = (u64)((long long)(short)(*(u16*)(r15 + 4)));
    rcx = (u64)(r15 + 4);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A72B5;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1416A72B8;
    L_1416A72B5:;
    rax = (u64)(rbx);
    L_1416A72B8:;
    *(u16*)(rdi + 0x40) = (u16)(rax);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A72D1;
    rcx = (u64)((long long)(short)(*(u16*)(r14 + 4)));
    rax = (u64)(r14 + 4);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A72D1;
    rbx = (u64)(rax + rcx);
    L_1416A72D1:;
    *(u16*)(rdi + 0x48) = (u16)(rbx);
    xmm[0] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rdi + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rdi + 0x60) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A735D;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r14 + 0xc4)));
    r9 = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD75F0));
    rax = F_1408634B0_sub_1416A71C0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A735D;
    rcx = (u64)(rax);
    rax = F_1409E47F0_sub_1416A71C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A732B;
    rcx = (u64)(rbx);
    rax = F_1409E47F0_sub_1416A71C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(6ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A735D;
    L_1416A732B:;
    rcx = (u64)(rbx);
    rax = F_1409E47F0_sub_1416A71C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416A735A;
    rcx = (u64)(rbx);
    rax = F_1409E47F0_sub_1416A71C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A734B;
    r12 = (u64)(u32)(1ULL);
    goto L_1416A735A;
    L_1416A734B:;
    rcx = (u64)(rbx);
    rax = F_1409E47F0_sub_1416A71C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(rax - 1);
    L_1416A735A:;
    rbp = (u64)(u32)((u32)(r12));
    L_1416A735D:;
    *(u16*)(rdi + 0x74) = (u16)((u32)(rbp));
    rax = (u64)(u32)(*(u8*)(rsi + 0x158));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_1416A77E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x10) = (u16)(r12);
    *(u16*)(rax + 0x18) = (u16)(r12);
    *(u16*)(rax + 0x20) = (u16)(r12);
    *(u16*)(rsi) = (u16)(rax);
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_1416A79E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142BB69F8));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_1416A7DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0xc9));
    rdx = (u64)(rcx + 0x70);
    r8 = (u64)(*(u16*)(rcx + 0x28));
    r9 = (u64)(rcx + 0x30);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1416A7DE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x24));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rax = F_1416AA8E0_sub_1416A7DE8(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1416A7FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)(*(u16*)(&g_rip_1431A6458)) * (i32)(0x5468ULL)));
    rbx = (u64)(*(u16*)(&g_rip_1431A6450));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_1431A6728) = (u8)(0ULL);
    *(u8*)(&g_rip_1431A6729) = (u8)(0ULL);
    *(u8*)(&g_rip_1431A672A) = (u8)(0ULL);
    *(u16*)(&g_rip_1431A672C) = (u16)((u32)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416A803A;
    L_1416A8026:;
    rcx = (u64)(rbx);
    rax = F_140A44750_sub_1416A7FF0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x5468ULL)));
    zf = ((u64)(((rbx) + (0x5468ULL))) == 0); sf = ((u64)(((rbx) + (0x5468ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416A8026;
    L_1416A803A:;
    rdi = (u64)(((i32)(*(u16*)(&g_rip_1431A6488)) * (i32)(0x128ULL)));
    return rax;
}

u64 sub_1416A80D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416A80D0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    return rax;
}

u64 sub_1416A85B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(&g_rip_1431A6750) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431A6548) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1416A87B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1afdd52ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1afdd52ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1afdd52ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431A6510));
    r15 = (u64)(((r15) + (4ULL)));
    zf = ((u64)(((r15) + (4ULL))) == 0); sf = ((u64)(((r15) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(&g_rip_1431A6508) = (u16)((u32)(r9));
    return rax;
}

u64 sub_1416A88BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431A6528));
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    return rax;
}

u64 sub_1416A8BEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    return rax;
}

u64 sub_1416A8E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4cULL)));
    zf = ((u8)((((u8)(rax)) + (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)(0x100ULL);
    *(u16*)(rax) = (u16)((u32)(rcx));
    rdx = (u64)(rax + 4);
    rcx = (u64)(u32)(*(u8*)(r8));
    return rax;
}

u64 sub_1416A8EA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1416A911C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rax = F_140A570C0_sub_1416A911C(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0x28ULL);
    L_1416A9140:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416A9160;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416A9140;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1416A9160:;
    r9 = (u64)(u32)(*(u8*)(&g_rip_1431A6718));
    return rax;
}

u64 sub_1416A9391(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((long long)(rdi) * (long long)(0xf8ULL)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    rax = (u64)(((rax) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rax) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rax) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rax) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    goto L_1416A94BA;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x80);
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rax + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    rax = (u64)(((rax) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rax) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rax) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rax) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(rax + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x60));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rcx + 0x70));
    *(u16*)(rax + 0x70) = (u16)(rcx);
    r8 = (u64)(*(u16*)(&g_rip_1431A64A0));
    return F_1416A950D_sub_1416A9391(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rbx + 0x80);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    L_1416A94BA:;
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1416A94C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10) = (u8)(((*(u8*)(rax + 0x10)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    return rax;
}

u64 sub_1416A94CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x20) = (u8)(((*(u8*)(rax + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(rax);
    r8 = (u64)(*(u16*)(&g_rip_1431A64A0));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    *(u16*)(&g_rip_1431A64A0) = (u16)(r8);
    return rax;
}

u64 sub_1416A96B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A572C0_sub_1416A96B4(rcx, rdx, r8, r9);
    goto L_1416A96C0;
    rax = F_140A57270_sub_1416A96B4(rcx, rdx, r8, r9);
    L_1416A96C0:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A6744));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(&g_rip_1431A6744) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x30));
    rax = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1416AA7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x1afbcf8ULL) - (cf ? 1 : 0)));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6488) = (u16)(rsi);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416AA802;
    rbx = (u64)(((rbx) + (0x3450ULL)));
    zf = ((u64)(((rbx) + (0x3450ULL))) == 0); sf = ((u64)(((rbx) + (0x3450ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1416AA7D0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1416AA7EF;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1F7E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416AA7B0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_1416AA7EF:;
    rbx = (u64)(((rbx) + (0x5420ULL)));
    zf = ((u64)(((rbx) + (0x5420ULL))) == 0); sf = ((u64)(((rbx) + (0x5420ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x3450);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416AA7D0;
    L_1416AA802:;
    rcx = (u64)((u64)(&g_rip_142BB69F0));
    *(u16*)(&g_rip_1431A64B8) = (u16)(rsi);
    rax = F_1416AAF60_sub_1416AA7B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A6780));
    *(u8*)(&g_rip_1431A6731) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_1416AA820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x884001afULL);
    rax = (u64)(u32)((((u32)(rax)) ^ (0x1afbf06ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x1afbf06ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x1afbf06ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_1431A6732) = (u8)((u8)(rsi));
    *(u8*)(&g_rip_1431A672B) = (u8)((u8)(rsi));
    *(u16*)(&g_rip_1431A64A0) = (u16)(rsi);
    return rax;
}

u64 sub_1416AA8E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x3e8);
    rsp = (u64)(((rsp) - (0x4e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x4e0ULL)); cf = ((u64)(rsp) < (u64)(0x4e0ULL)); sf = ((u64)(((rsp) - (0x4e0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rdi = (u64)(r8);
    *(u16*)(rax + 0x20) = (u16)(r12);
    r8 = (u64)(u32)((u32)(rcx));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x10) = (u16)(r14);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rsp + 0x28);
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x60) = (u16)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r14 = (u64)(r9);
    rax = (u64)(rbp - 0x70);
    *(u16*)(rbp - 0x78) = (u16)(rdx);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)(rbp + 8);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x18) = (u16)(rax);
    rax = (u64)(rbp + 0x58);
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x80);
    *(u16*)(rbp + 0x68) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbp + 0x418));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbp - 0x50) = (u16)(rdx);
    *(u16*)(rbp - 0x28) = (u16)(rdx);
    *(u16*)(rbp) = (u16)(rdx);
    *(u16*)(rbp + 0x28) = (u16)(rdx);
    *(u16*)(rbp + 0x50) = (u16)(rdx);
    *(u16*)(rbp + 0x78) = (u16)(rdx);
    rdx = (u64)((u64)(&g_rip_1425F4B20));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(r12);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x58) = (u16)(r12);
    *(u8*)(rsp + 0x68) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x80) = (u16)(r12);
    *(u8*)(rbp - 0x70) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x58) = (u16)(r12);
    *(u8*)(rbp - 0x48) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x30) = (u16)(r12);
    *(u8*)(rbp - 0x20) = (u8)((u8)(r12));
    *(u16*)(rbp - 8) = (u16)(r12);
    *(u8*)(rbp + 8) = (u8)((u8)(r12));
    *(u16*)(rbp + 0x20) = (u16)(r12);
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    *(u16*)(rbp + 0x48) = (u16)(r12);
    *(u8*)(rbp + 0x58) = (u8)((u8)(r12));
    *(u16*)(rbp + 0x70) = (u16)(r12);
    *(u8*)(rbp + 0x80) = (u8)((u8)(r12));
    *(u8*)(rbp + 0x90) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x24) = (u16)((u32)(r12));
    rax = F_14023BCF0_sub_1416AA8E3(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_1425F4B20));
    rcx = (u64)(rsp + 0x50);
    rax = F_14023BCF0_sub_1416AA8E3(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x78);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AAA3C;
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1425E3F8C));
    rax = F_14023BCF0_sub_1416AA8E3(rcx, rdx, r8, r9);
    goto L_1416AAA4F;
    L_1416AAA3C:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1401FE710_sub_1416AA8E3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u8*)(rax) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x80) = (u16)(r12);
    L_1416AAA4F:;
    *(u16*)(rsp + 0x4d0) = (u16)(r15);
    rax = F_1408A4AE0_sub_1416AA8E3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416AAA7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1416AB230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x49ea75c0) = (u16)((*(u16*)(r13 + 0x49ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x49ea75c0)) == 0);
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x518ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C1DE40));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1416AB230(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14));
    rsi = (u64)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416AB297;
    L_1416AB270:;
    rcx = (u64)(rsi);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0x518ULL);
    rax = F_1404FEE30_sub_1416AB230(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x518ULL)));
    zf = ((u64)(((rsi) + (0x518ULL))) == 0); sf = ((u64)(((rsi) + (0x518ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x518ULL)));
    zf = ((u64)(((rdi) + (0x518ULL))) == 0); sf = ((u64)(((rdi) + (0x518ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416AB270;
    rdi = (u64)(*(u16*)(r14));
    L_1416AB297:;
    r13 = (u64)(((long long)(r13) * (long long)(0x518ULL)));
    rbp = (u64)(((long long)(r12) * (long long)(0x518ULL)));
    return rax;
}

u64 sub_1416AB360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1416AB378;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_1416AB38D_sub_1416AB360(rcx, rdx, r8, r9);
    L_1416AB378:;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1416AB421(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1585ca6ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1585ca6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1585ca6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_1416ABFA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(long long)(i32)rax;
    r14 = (u64)((u64)(&g_rip_1431A6798));
    r14 = (u64)(*(u16*)(r14 + rax*8));
    return rax;
}

u64 sub_1416AC172(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_14058F700_sub_1416AC172(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416AC870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(r14);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = F_1416B8E10_sub_1416AC870(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_14058F540_sub_1416AC870(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xd8));
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0xc8));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x2d5be3dcc6deacfa));
    return rax;
}

u64 sub_1416AC8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F100_sub_1416AC8D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AC90A;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1405904A0_sub_1416AC8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1416AC90A;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)((u64)(&g_rip_1431A6798));
    rcx = (u64)(*(u16*)(rcx + rax*8));
    return F_1416AC91C_sub_1416AC8D0(rcx, rdx, r8, r9);
    L_1416AC90A:;
    rcx = (u64)(*(u16*)(&g_rip_1431A67A0));
    return rax;
}

u64 sub_1416AC90C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1af9e8fULL)));
    zf = ((u32)((((u32)(rax)) | (0x1af9e8fULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1af9e8fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(*(u16*)(&g_rip_1431A6798)); }
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416AC92F;
    rax = (u64)(u32)(*(u16*)(rcx + 0x17c));
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    L_1416AC92F:;
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_1416AC90C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416AD6C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416AD6DF;
    rdx = (u64)((u64)(&g_rip_1427FDEC0));
    rax = F_140591120_sub_1416AD6C2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416AD6DF:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405905C0_sub_1416AD6C2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1416AD6FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1416B76E0_sub_1416AD6FE(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(6ULL);
    rdx = (u64)((u64)(&g_rip_1427FDE88));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1416AD9CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x2d0) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_1416AD9CB(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1416AD9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xd0) = (u8)(0ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416ADA21;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416ADA21;
    r9 = (u64)(u32)(0x100ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rbp + 0xd0);
    rcx = (u64)(rax);
    rax = F_14099F400_sub_1416AD9F0(rcx, rdx, r8, r9);
    L_1416ADA21:;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    rax = F_140590440_sub_1416AD9F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1416AF13C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(xmm[1]);
    rcx = (u64)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416AF165;
    rax = (u64)(*(u16*)(rsp + 0x48));
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416AF168;
    L_1416AF165:;
    r14 = (u64)(u32)((u32)(rbp));
    L_1416AF168:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1416AF13C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsi + 2));
    rax = F_14248D780_sub_1416AF13C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416AF1A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_1416AF1A5(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_1416AF1A5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1416AF48B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return F_1416AF4F0_sub_1416AF48B(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416B35B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(r12);
    r8 = (u64)(r9);
    r12 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1416B36F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416B36F0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x18) = (u16)(r15);
    *(u8*)(rbx) = (u8)((u8)(r15));
    return rax;
}

u64 sub_1416B3995(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    return rax;
    rsp = (u64)(u32)(0x9269fcdeULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1416B3C79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1427FE160));
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0x56ULL);
    rdx = (u64)(u32)(rbx + 0x1d);
    rcx = (u64)(u32)(0x1c8ULL);
    return rax;
}

u64 sub_1416B3D69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A58770_sub_1416B3D69(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(0x7fULL);
    rax = F_1402BC910_sub_1416B3D69(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416B4153(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1416B4BDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rcx - 0x7d))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rcx - 0x7d)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rcx - 0x7d)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((*(u8*)(rcx)) + 1); zf = ((u8)(*(u8*)(rcx)) == 0);
    rax = (u64)(u32)((u8)(rax));
    if (zf) { rax = (u64)(u32)((u32)(r12)); }
    return rax;
}

u64 sub_1416B51A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_14058F100_sub_1416B51A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416B5250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2FAD0) = (u16)(rax);
    r8 = (u64)(u32)(r9 + 5);
    rax = (u64)((u64)(&g_rip_1416B6DA0));
    *(u16*)(&g_rip_142F2FB20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B6BF0));
    *(u16*)(&g_rip_142F2FB70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B71A0));
    *(u16*)(&g_rip_142F2E810) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7040));
    *(u16*)(&g_rip_142F2E7B0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7250));
    *(u16*)(&g_rip_142F2FC48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7220));
    *(u16*)(&g_rip_142F2FC10) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1416B7210));
    *(u16*)(&g_rip_142F2FA80) = (u16)(rax);
    *(u16*)(&g_rip_1431A6798) = (u16)(xmm[0]);
    rax = F_1406CFC00_sub_1416B5250(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1416B5420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1416B5420:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B5420;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427FDD00));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(rax + 0x1d);
    rcx = (u64)(u32)(0x270ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x6d8ULL);
    rax = F_14020ACA0_sub_1416B5420(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140A58580_sub_1416B5420(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    r9 = (u64)(u32)(0x131ULL);
    *(u8*)(rax + 0x20) = (u8)(0x7fULL);
    rdx = (u64)(rax + 0x28);
    r8 = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    return rax;
}

u64 sub_1416B5A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x188) = (u16)(r12);
    *(u16*)(rdi + 0x190) = (u16)(r12);
    *(u16*)(rdi + 0x198) = (u16)(2ULL);
    *(u16*)(rdi + 0x1e0) = (u16)((u32)(r14));
    return rax;
}

u64 sub_1416B5A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1416B5A70:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B5A70;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_1427FE160));
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x56ULL);
    return rax;
}

u64 sub_1416B5AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x1f0) = (u16)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x1f8) = (u16)(r12);
    *(u8*)(rdi + 0x200) = (u8)((u8)(r12));
    r8 = (u64)(u32)(*(u16*)(rdi + 0x198));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1416B5AD0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x1c0) = (u8)(3ULL);
    rdx = (u64)(r14 + r14*2);
    *(u8*)(rdi + 0x1d8) = (u8)(2ULL);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x1c8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1416B5B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rsi*8 + 0x31a6b98) = (u16)((u32)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r13 + rdx*8 + 0x31a6bb0) = (u16)(xmm[0]);
    *(u16*)(r13 + rdx*8 + 0x31a6bc0) = (u16)((u32)(r12));
    r15 = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_1416B5C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1416B5CD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x178) = (u16)(rax);
    *(u16*)(rbx + 0x180) = (u16)(rax);
    return rax;
}

u64 sub_1416B6070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B6090;
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1416B6070(rcx, rdx, r8, r9);
    goto L_1416B6092;
    L_1416B6090:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416B6092:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)(rax);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_141667420_sub_1416B6070(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x180);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rax + rdx*8 + 0x280c17d)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u8)(r8));
    r10 = (u64)((u64)(&g_rip_1427FDD01));
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1416B6110:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B6110;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427FDD00));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    rdx = (u64)(u32)(rax + 0x1d);
    rcx = (u64)(u32)(rax + 4);
    *(u16*)(rsp + 0x20) = (u16)(0x1aaULL);
    return rax;
}

u64 sub_1416B6DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x278ULL)));
    zf = ((u64)(rsp) == (u64)(0x278ULL)); cf = ((u64)(rsp) < (u64)(0x278ULL)); sf = ((u64)(((rsp) - (0x278ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1431A6798));
    return rax;
}

u64 sub_1416B6FD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x74b7b7b3) = (u8)(((*(u8*)(rbx - 0x74b7b7b3)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x74b7b7b3)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x74b7b7b3)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rax = F_14248D780_sub_1416B6FD2(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_1416B74CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A67E8));
    rcx = (u64)(rbx);
    rcx = (u64)(((rcx) >> (2ULL)));
    zf = ((u64)(((rcx) >> (2ULL))) == 0); sf = ((u64)(((rcx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rax) * (long long)(0x338ULL)));
    rax = (u64)(*(u16*)(&g_rip_1431A67E0));
    rcx = (u64)(*(u16*)(rax + rcx*8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx + 0x20));
    rcx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x90) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_1416B74CA(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    r8 = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1416B752A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x30);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    return rax;
}

u64 sub_1416B7790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14109AD70_sub_1416B7790(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14109AD90_sub_1416B7790(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416B7BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1416B7BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_1431A67E0));
    L_1416B7BF0:;
    xmm[0] = (u64)(0);
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416B7BF0;
    *(u16*)(&g_rip_142F2FA88) = (u16)(rcx);
    r14 = (u64)((u64)(&g_rip_1431A6798));
    return rax;
}

u64 sub_1416B81E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1416B81E0:;
    rax = F_141268370_sub_1416B81E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B8210;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B8210;
    { u8 _a = (u8)(*(u8*)(rbx + 0x5d)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416B8210;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x1377cULL);
    rax = F_141548280_sub_1416B81E0(rcx, rdx, r8, r9);
    L_1416B8210:;
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416B81E0;
    rbx = (u64)(*(u16*)(rsp + 0x1d0));
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r13 = (u64)(*(u16*)(rsp + 0x1e8));
    if (zf) goto L_1416B8253;
    xmm[0] = (u64)(*(u16*)(rsi + 0x168));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1e0));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u8*)(rsi + 0x200) = (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14109AC70_sub_1416B81E0(rcx, rdx, r8, r9);
    L_1416B8253:;
    { u8 _a = (u8)(*(u8*)(rbp + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1416B829B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xbcULL);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416B8719(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x75) = (u16)((*(u16*)(rbp - 0x75)) + 1); zf = ((u16)(*(u16*)(rbp - 0x75)) == 0);
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    xmm[0] = (u64)(*(u16*)(r13 + 0x180));
    return rax;
}

u64 sub_1416B8730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x68) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1416B8754;
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rax + 0x59));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    L_1416B8754:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x50);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x10) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rdx = (u64)(r13);
    r8 = (u64)(u32)(rax + 0xa);
    *(u16*)(rbp) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(rdx + 0x20);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 0x20);
    rax = (u64)(*(u16*)(rdx - 0x18));
    *(u16*)(rcx - 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx - 8));
    *(u16*)(rcx - 8) = (u16)(rax);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1416B8930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1417EEDB0_sub_1416B8930(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(r14);
    L_1416B8940:;
    rbx = (u64)(*(u16*)(rbp + rcx*8 + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416B896D;
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rdi + 0x48)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B896D;
    rax = (u64)(*(u16*)(rsp + 0x40));
    { u16 _a = (u16)(*(u16*)(rdi + 0x50)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416B8A1F;
    L_1416B896D:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416B8940;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)((u64)(&g_rip_1427FDD01));
    rcx = (u64)(u32)(0x44ULL);
    L_1416B8990:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B8990;
    rdx = (u64)(u32)(rcx + 0x1d);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rcx = (u64)(u32)(rdx + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x302ULL);
    r8 = (u64)((u64)(&g_rip_1427FDD00));
    rax = F_14020ACA0_sub_1416B8930(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rcx = (u64)(rsp + 0x38);
    *(u8*)(rax + 3) = (u8)((u8)(r14));
    *(u16*)(rax + 8) = (u16)((u32)(r14));
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rbp + rax*8 + 0x190) = (u16)(rbx);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rax = F_14185F070_sub_1416B8930(rcx, rdx, r8, r9);
    L_1416B89FC:;
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(r15 + 0x40)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B8A26;
    rax = (u64)(*(u16*)(rsp + 0x40));
    { u16 _a = (u16)(*(u16*)(r15 + 0x48)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416B8A26;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1416B8A28;
    L_1416B8A1F:;
    *(u8*)(rbp + rcx - 0x10) = (u8)(1ULL);
    goto L_1416B89FC;
    L_1416B8A26:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416B8A28:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x320)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1416B8A3A;
    { u8 _r = (u8)(*(u8*)(rdi + 0x5a)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(r14));
    if (zf) goto L_1416B8A3F;
    L_1416B8A3A:;
    rdx = (u64)(u32)(1ULL);
    L_1416B8A3F:;
    r8 = (u64)(*(u16*)(rbp - 0x70));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(2ULL);
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u8*)(rdi + 0x59));
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbp + r8 + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5a));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfeULL)));
    zf = ((u8)((((u8)(rax)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 1) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rdi + 0x58)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416B8A6F;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 1) = (u8)((u8)(rax));
    L_1416B8A6F:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x5b));
    *(u8*)(rbx + 2) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x59));
    *(u8*)(rbx) = (u8)((u8)(rcx));
    *(u16*)(rbx + 4) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5c));
    *(u8*)(rbx + 3) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rsp + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1416B8AAA;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(r15 + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416B8AAA;
    rdi = (u64)(u32)(*(u16*)(rbp + 0x338));
    *(u16*)(r13 + rdi*8 + 0x140) = (u16)(rbx);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbp + 0x338) = (u16)((u32)(rdi));
    goto L_1416B8AB0;
    L_1416B8AAA:;
    rdi = (u64)(u32)(*(u16*)(rbp + 0x338));
    L_1416B8AB0:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(r15 + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1416B8ABD;
    *(u16*)(r13 + 0x160) = (u16)(rbx);
    L_1416B8ABD:;
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(r13 + r8*8) = (u16)(rbx);
    return rax;
}

u64 sub_1416B9560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_1431A6838));
    xmm[1] = (u64)(0);
    return rax;
}

u64 sub_1416B9680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1416B9680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1416B98B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F100_sub_1416B98B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416B98D6;
    rdx = (u64)((u64)(&g_rip_1427FE3B0));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_1416B98B0(rcx, rdx, r8, r9);
    L_1416B98D6:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1416BA0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x430));
    return F_1416BA17A_sub_1416BA0B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1416BCCD0_sub_1416BA0B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_1416BA0B0(rcx, rdx, r8, r9);
    return F_1416B9FFD_sub_1416BA0B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_1416BA0B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_1416BA0B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x430));
    return rax;
}

u64 sub_1416BA480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_141636870_sub_1416BA480(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20f0);
    rcx = (u64)(r14);
    rax = F_14058F810_sub_1416BA480(rcx, rdx, r8, r9);
    goto L_1416BA4B0;
    rcx = (u64)(r14);
    rax = F_14058F7D0_sub_1416BA480(rcx, rdx, r8, r9);
    L_1416BA4B0:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x2060));
    r9 = (u64)(rsp + 0x4078);
    return rax;
}

u64 sub_1416BA4F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058F700_sub_1416BA4F9(rcx, rdx, r8, r9);
    goto L_1416BA510;
    rcx = (u64)(r14);
    rax = F_14058F7D0_sub_1416BA4F9(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_14058F7D0_sub_1416BA4F9(rcx, rdx, r8, r9);
    L_1416BA510:;
    rbx = (u64)(*(u16*)(rsp + 0x4070));
    L_1416BA520:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1416BA520;
    rbp = (u64)(*(u16*)(rsp + 0x4080));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x4088));
    if (!zf) goto L_1416BA547;
    { u16 _a = (u16)(*(u16*)(rdi + 0x2204)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416BA57C;
    L_1416BA547:;
    { u16 _r = (u16)(*(u16*)(rdi + 0x2078)) & (u16)(0x8004ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416BA57C;
    { u16 _a = (u16)(*(u16*)(rdi + 0x2060)), _b = (u16)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416BA57C;
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416BA57C;
    rax = (u64)(u32)(rcx - 2);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffaULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416BA57F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416BA57F;
    { u16 _a = (u16)(*(u16*)(rdi + 0x2188)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BA57F;
    L_1416BA57C:;
    r12 = (u64)(u32)((u32)(r15));
    L_1416BA57F:;
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(r14);
    rax = F_14058F540_sub_1416BA4F9(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x2188)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(r14);
    return rax;
}

u64 sub_1416BA920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1416BA920(rcx, rdx, r8, r9);
    goto L_1416BA937;
    rax = (u64)((u64)(&g_rip_1425E1615));
    L_1416BA937:;
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_1416BA920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416BB10D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402BC910_sub_1416BB10D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416BB111(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x2817e8cf) = (u8)((*(u8*)(rbx + 0x2817e8cf)) - 1); zf = ((u8)(*(u8*)(rbx + 0x2817e8cf)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_1431A6832) = (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x80));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1416BB2DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1416BB2E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1405905C0_sub_1416BB2E3(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    return rax;
}

u64 sub_1416BB414(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_1431A6B70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1416BB419(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x61) = (u16)(((*(u16*)(rbx + 0x61)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 0x61)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x61)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rax) * (long long)(0x4698ULL)));
    return rax;
}

u64 sub_1416BB520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1416BBB20(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AEA600_sub_1416BBB20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x80));
    r14 = (u64)(rsi + 0xd0);
    *(u8*)(rdi + 0x80) = (u8)((u8)(rax));
    rbx = (u64)(rdi + 0xf0);
    rax = (u64)(u32)(*(u16*)(rsi + 0x84));
    rbp = (u64)(u32)(3ULL);
    *(u16*)(rdi + 0x84) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    *(u16*)(rdi + 0x88) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rsi + 0x8c));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x8c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x9c));
    rcx = (u64)(rax + 0x10);
    *(u16*)(rsp + 0x90) = (u16)(rcx);
    r15 = (u64)(rax - 0x10);
    *(u16*)(rdi + 0x9c) = (u16)(xmm[1]);
    rcx = (u64)(rax + 0x50);
    xmm[0] = (u64)(*(u16*)(rsi + 0xac));
    r12 = (u64)(rax + 8);
    *(u16*)(rsp + 0x98) = (u16)(rcx);
    r13 = (u64)(rax + 0x48);
    *(u16*)(rdi + 0xac) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0xbc));
    rsi = (u64)(rax - 0x18);
    rax = (u64)(((rax) + (0x54ULL)));
    zf = ((u64)(((rax) + (0x54ULL))) == 0); sf = ((u64)(((rax) + (0x54ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0xbc) = (u16)(xmm[1]);
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(rbx - 0x10);
    *(u16*)(rbx - 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + rsi));
    *(u8*)(rbx - 0x18) = (u8)((u8)(rax));
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rbx - 8) = (u16)(rdx);
    return rax;
}

u64 sub_1416BBD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C493E0_sub_1416BBD00(rcx, rdx, r8, r9);
    rdi = (u64)(rsi + 0xd0);
    rbx = (u64)(u32)(3ULL);
    L_1416BBD17:;
    rcx = (u64)(rdi);
    rax = F_140C493E0_sub_1416BBD00(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x78ULL)));
    zf = ((u64)(((rdi) + (0x78ULL))) == 0); sf = ((u64)(((rdi) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416BBD17;
    rcx = (u64)(rsi);
    rax = F_1416BC4C0_sub_1416BBD00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    return rax;
}

u64 sub_1416BBDBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rdi = (u64)(u32)(0x10ULL);
    rbp = (u64)(((long long)(rax) * (long long)(0x4698ULL)));
    rbp = (u64)(((rbp) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rbp) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rbp) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbp + 0x4698);
    rdx = (u64)(u32)(0x78ULL);
    r9 = (u64)((u64)(&g_rip_1406DA640));
    rbx = (u64)(((rbx) - (0x248ULL)));
    zf = ((u64)(rbx) == (u64)(0x248ULL)); cf = ((u64)(rbx) < (u64)(0x248ULL)); sf = ((u64)(((rbx) - (0x248ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(rdx - 0x75);
    rcx = (u64)(rbx + 0xc8);
    rax = F_140212DF0_sub_1416BBDBA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416BBEB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416BBEB6(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    return rax;
}

u64 sub_1416BC0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 0x180));
    rdx = (u64)(rsp + 0x24);
    rcx = (u64)(rsi + 0x180);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BC119;
    rcx = (u64)(u32)(0x1a3ULL);
    return F_1416BC2CE_sub_1416BC0F0(rcx, rdx, r8, r9);
    L_1416BC119:;
    rax = (u64)(*(u16*)(rsi + 0x188));
    rcx = (u64)(u32)(*(u16*)(rax + 0x5c));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x13ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x13ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x13ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BC135;
    rcx = (u64)(u32)(0x1a3ULL);
    return F_1416BC2CE_sub_1416BC0F0(rcx, rdx, r8, r9);
    L_1416BC135:;
    rax = (u64)(*(u16*)(rsi + 0x180));
    rdx = (u64)(rsp + 0x24);
    rcx = (u64)(rsi + 0x180);
    return rax;
}

u64 sub_1416BC720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431A6B78));
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431A6B70));
    r8 = (u64)(((long long)(rdx) * (long long)(0x4698ULL)));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416BC7A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1416BC7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(rcx));
    rdi = (u64)((u64)(&g_rip_1431A68F8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_1431A68F0));
    L_1416BC7D0:;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416BC7ED;
    rcx = (u64)(rbx + rbx*4);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r14 + rcx*8);
    rax = F_1415F2A00_sub_1416BC7B0(rcx, rdx, r8, r9);
    L_1416BC7ED:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416BC7D0;
    rax = (u64)((u64)(&g_rip_1431A6910));
    rcx = (u64)(u32)(0x10ULL);
    L_1416BC810:;
    *(u8*)(rax) = (u8)(0ULL);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    rax = (u64)(rax + 0x28);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416BC810;
    *(u16*)(&g_rip_1431A6838) = (u16)(rcx);
    *(u8*)(&g_rip_1431A6830) = (u8)((u8)(rcx));
    *(u16*)(&g_rip_1431A6840) = (u16)(rcx);
    return rax;
}

u64 sub_1416BCA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rbp - 0x6c) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x64) = (u16)((u32)(rax));
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rax = F_14118DE50_sub_1416BCA60(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1416BD075(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1416BD07D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1416BDE07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1416BDE71_sub_1416BDE07(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 4)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1416BDE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x1a7ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x1a7ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x1a7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1415D8A00_sub_1416BDE10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x20));
    return rax;
}

u64 sub_1416BF2A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(r8); r8 = (u64)(_xt); }
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1416BF320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x220487) = (u8)(((*(u8*)(rbx + 0x220487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x220487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x220487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0xd) = (u8)(((*(u8*)(rbx + rbp - 0xd)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0xd)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0xd)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2208) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x2208));
    *(u16*)(rbx + 0x220c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15));
    rdx = (u64)(rsi - 0x78);
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 0x80) = (u16)((u32)(rax));
    rcx = (u64)(rsi - 0x78);
    rax = F_140AEA600_sub_1416BF320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416BFA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x94) = (u16)(xmm[0]);
    xmm[1] = (u64)(0);
    *(u16*)(rbp + 0xa4) = (u16)(xmm[1]);
    *(u16*)(rbp + 0xb4) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1416BFDA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A6A08));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFDD7;
    rax = (u64)(*(u16*)(&g_rip_1431A6A10));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFDD7;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6A08) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431A6A28) = (u16)(rax);
    *(u16*)(&g_rip_1431A6A18) = (u16)(xmm[0]);
    L_1416BFDD7:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416BFE14;
    rax = (u64)(*(u16*)(&g_rip_1431A6A30));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFE0F;
    rax = (u64)(*(u16*)(&g_rip_1431A6A38));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFE0F;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6A30) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431A6A50) = (u16)(rax);
    *(u16*)(&g_rip_1431A6A40) = (u16)(xmm[0]);
    L_1416BFE0F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416BFE4C;
    L_1416BFE14:;
    rax = (u64)(*(u16*)(&g_rip_1431A6A58));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFE47;
    rax = (u64)(*(u16*)(&g_rip_1431A6A60));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFE47;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6A58) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431A6A78) = (u16)(rax);
    *(u16*)(&g_rip_1431A6A68) = (u16)(xmm[0]);
    L_1416BFE47:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416BFE84;
    L_1416BFE4C:;
    rax = (u64)(*(u16*)(&g_rip_1431A6A80));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFE7F;
    rax = (u64)(*(u16*)(&g_rip_1431A6A88));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFE7F;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6A80) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431A6AA0) = (u16)(rax);
    *(u16*)(&g_rip_1431A6A90) = (u16)(xmm[0]);
    L_1416BFE7F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1416BFEB7;
    L_1416BFE84:;
    rax = (u64)(*(u16*)(&g_rip_1431A6AA8));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFEB7;
    rax = (u64)(*(u16*)(&g_rip_1431A6AB0));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1416BFEB7;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A6AA8) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431A6AC8) = (u16)(rax);
    *(u16*)(&g_rip_1431A6AB8) = (u16)(xmm[0]);
    L_1416BFEB7:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rax + rax*4);
    rax = (u64)((u64)(&g_rip_1431A68F0));
    *(u16*)(rax + rcx*8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8));
    return rax;
}

} // namespace wow
