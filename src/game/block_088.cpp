#include "wow/types.h"

namespace wow {

extern void T_sub_141619D10();
void sub_141619D10() { T_sub_141619D10(); }
extern void T_sub_14162AE10();
void sub_14162AE10() { T_sub_14162AE10(); }
extern void T_sub_141634900();
void sub_141634900() { T_sub_141634900(); }
extern void T_sub_141634B70();
void sub_141634B70() { T_sub_141634B70(); }
extern void T_sub_141634B80();
void sub_141634B80() { T_sub_141634B80(); }
extern void T_sub_141634B90();
void sub_141634B90() { T_sub_141634B90(); }
extern void T_sub_1416359C0();
void sub_1416359C0() { T_sub_1416359C0(); }
extern void T_sub_141635A30();
void sub_141635A30() { T_sub_141635A30(); }
extern void T_sub_141635AF0();
void sub_141635AF0() { T_sub_141635AF0(); }
extern void T_sub_141635BF0();
void sub_141635BF0() { T_sub_141635BF0(); }
extern void T_sub_141637B30();
void sub_141637B30() { T_sub_141637B30(); }
extern void T_sub_141637E20();
void sub_141637E20() { T_sub_141637E20(); }
extern void T_sub_141637E30();
void sub_141637E30() { T_sub_141637E30(); }
extern void T_sub_141637E80();
void sub_141637E80() { T_sub_141637E80(); }
extern void T_sub_141637E90();
void sub_141637E90() { T_sub_141637E90(); }

extern void T_sub_141637B20();
void sub_141637B20() { T_sub_141637B20(); }

extern void T_sub_14160A510(u32, u32);
void sub_14160A510(u8* p) { T_sub_14160A510(**reinterpret_cast<u32**>(p + 0x20), 0); }

extern void T_sub_141634910(void*, i32, u32, u32);
void sub_141634910(void* a) { T_sub_141634910(a, -1, 0, 0); }

extern u8 g1_sub_14162A7A0; extern u32 g2_sub_14162A7A0; extern void A_sub_14162A7A0(void*, u32, u32); extern void T_sub_14162A7A0();
void sub_14162A7A0() { A_sub_14162A7A0(&g1_sub_14162A7A0, 0, 0x1c0); g2_sub_14162A7A0 = 0; T_sub_14162A7A0(); }

extern u8 v1_sub_141636000, v2_sub_141636000; extern void A_sub_141636000(void*, void*);

extern u64 g1_sub_141615180, g2_sub_141615180, g3_sub_141615180, g4_sub_141615180; void sub_141615180(u64 a, u64 b, u64 c, u64 d) { g1_sub_141615180 = a; g2_sub_141615180 = b; g3_sub_141615180 = c; g4_sub_141615180 = d; }

extern u8* g_sub_141628AC0; bool sub_141628AC0() { return *reinterpret_cast<u32*>(g_sub_141628AC0 + 0x5c) != 0; }

extern u8 g1_sub_14162B060, g2_sub_14162B060, g3_sub_14162B060; extern void A_sub_14162B060(void*, void*, i32, u32); extern void B_sub_14162B060(u8*); extern void T_sub_14162B060(u8*, void*, i32, u32); void sub_14162B060(u64, u8* p) { if (*reinterpret_cast<void**>(p + 0x58)) A_sub_14162B060(*reinterpret_cast<void**>(p + 0x58), &g1_sub_14162B060, -2, 0); if (*reinterpret_cast<void**>(p + 0x38)) A_sub_14162B060(*reinterpret_cast<void**>(p + 0x38), &g2_sub_14162B060, -2, 0); B_sub_14162B060(p); T_sub_14162B060(p, &g3_sub_14162B060, -2, 0); }

extern u8 g_sub_141635A80; extern void* A_sub_141635A80(void*, u32, u32, void*); void* sub_141635A80(u32 a) { u64 tmp; return A_sub_141635A80(&g_sub_141635A80, a, 0, &tmp); }

extern u16 A_sub_141637AD0(u64, u32); extern void T_sub_141637AD0(u16); void sub_141637AD0(u64 a) { T_sub_141637AD0(A_sub_141637AD0(a, 0)); }

extern u16 A_sub_141637AF0(u64, u32); extern void T_sub_141637AF0(u16); void sub_141637AF0(u64 a) { T_sub_141637AF0(A_sub_141637AF0(a, 0)); }

extern u8 g_sub_141637B10; extern void T_sub_141637B10(void*, u32); void sub_141637B10(u32 a) { T_sub_141637B10(&g_sub_141637B10, a); }

extern void T_sub_141637C30(u32, u32, u32); void sub_141637C30(u32 a, u8 b, u8 c) { T_sub_141637C30(a, b, c); }

extern u8 g_sub_141637C50; extern void* T_sub_141637C50(void*, u32, void*, u32); void* sub_141637C50(void* p) { return T_sub_141637C50(p, 8, &g_sub_141637C50, 0x5bb); }

extern u8 g_sub_141726A90; extern void T_sub_141726A90(void*, u32); void sub_141726A90(u32 a) { T_sub_141726A90(&g_sub_141726A90, a); }

extern void A_sub_14162A370(u8*); u8* sub_14162A370(u8* p) { *reinterpret_cast<u64*>(p + 0x14) = 0; *reinterpret_cast<u32*>(p + 0x1c) = 0; A_sub_14162A370(p); return p; }

extern i32 A_sub_14160FC70(u8*, i32*); u32 sub_14160FC70(u8* p) { i32 x; i32 r = A_sub_14160FC70(p, &x); while (r != -1) { if (r == (i32)0x80000000) return 0; p += x; r = A_sub_14160FC70(p, &x); } return 1; }


extern u8 a_sub_141636000; extern u8 b_sub_141636000; extern void A_sub_141636000(u8*, u8*); u8* sub_141636000(u8* p, u8* q) { if (!q) return nullptr; *reinterpret_cast<void**>(q) = &a_sub_141636000; A_sub_141636000(q + 8, p + 8); *reinterpret_cast<u64*>(q + 0x30) = *reinterpret_cast<u64*>(p + 0x30); *reinterpret_cast<void**>(q) = &b_sub_141636000; return q; }

extern u8 g_sub_141635A40, h_sub_141635A40; extern u8* A_sub_141635A40(u8*, u32, u32, u32*); u8* sub_141635A40(u32 k) { u32 d; u8* a = A_sub_141635A40(&g_sub_141635A40, k, 0, &d); if (!a) return nullptr; i32 off = *reinterpret_cast<i32*>(a); return off ? a + off : &h_sub_141635A40; }

extern u8* A_sub_141635AA0(u32); extern u16 B_sub_141635AA0(u8*); extern u8 g_sub_141635AA0; extern u8* C_sub_141635AA0(u8*, u32, u32, u32*); u8* sub_141635AA0(u32 k) { u8* a = A_sub_141635AA0(k); u32 n = (a && B_sub_141635AA0(a) > 1) ? B_sub_141635AA0(a) : 1; u32 d; return C_sub_141635AA0(&g_sub_141635AA0, n, 0, &d); }

void F1_sub_141617A70(u8*, u8);
void sub_141617A70(u8* c) { F1_sub_141617A70(c, 1); }

void F1_sub_1416177A0(u8*, u32);
void sub_1416177A0(u8* c) { F1_sub_1416177A0(c, 0); }

u64 F_1407A5020_sub_1416058E4(u64, u64, u64, u64);
u64 F_140863340_sub_1416058E4(u64, u64, u64, u64);
u64 F_1407A5020_sub_1416059B7(u64, u64, u64, u64);
u64 F_141605D12_sub_141605C7E(u64, u64, u64, u64);
extern u8 g_rip_1431A3728;
u64 F_14160799A_sub_1416078ED(u64, u64, u64, u64);
u64 F_14095E8C0_sub_1416086F0(u64, u64, u64, u64);
u64 F_14248AB00_sub_14160A000(u64, u64, u64, u64);
extern u8 g_rip_1425F4B20;
extern u8 g_rip_1427F8E48;
u64 F_14020C130_sub_14160A180(u64, u64, u64, u64);
u64 F_140962600_sub_14160A180(u64, u64, u64, u64);
u64 F_1416064E0_sub_14160A180(u64, u64, u64, u64);
u64 F_1864A1689_sub_14160A180(u64, u64, u64, u64);
u64 F_140962600_sub_14160A3FA(u64, u64, u64, u64);
u64 F_1416064E0_sub_14160A410(u64, u64, u64, u64);
extern u8 g_rip_1416198B0;
extern u8 g_rip_142B8DA90;
extern u8 g_rip_142CA9B08;
u64 F_1402C6030_sub_14160A420(u64, u64, u64, u64);
u64 F_1409BC090_sub_14160A420(u64, u64, u64, u64);
u64 F_141607C70_sub_14160A420(u64, u64, u64, u64);
u64 F_141614AD0_sub_14160A420(u64, u64, u64, u64);
extern u8 g_rip_1431A4368;
u64 F_141094D60_sub_14160A6D0(u64, u64, u64, u64);
u64 F_141094DB0_sub_14160A6D0(u64, u64, u64, u64);
u64 F_14160C5D9_sub_14160C720(u64, u64, u64, u64);
u64 F_14322BD2D_sub_14160C720(u64, u64, u64, u64);
u64 F_14160D780_sub_14160D8D8(u64, u64, u64, u64);
extern u8 g_rip_1431A2D00;
extern u8 g_rip_1431A2D08;
u64 F_14020B4F0_sub_14160FB00(u64, u64, u64, u64);
u64 F_1409BC090_sub_14160FB00(u64, u64, u64, u64);
extern u8 g_rip_1431A42F0;
extern u8 g_rip_1431A42F8;
u64 F_141616BD0_sub_1416104D0(u64, u64, u64, u64);
extern u8 g_rip_142BE4E58;
extern u8 g_rip_1431A4328;
extern u8 g_rip_1431A4348;
u64 F_14020AD90_sub_1416104E3(u64, u64, u64, u64);
extern u8 g_rip_1431A4340;
extern u8 g_rip_1427F8CE0;
extern u8 g_rip_1427F8CF8;
u64 F_140962600_sub_1416127C0(u64, u64, u64, u64);
u64 F_141268370_sub_1416127C0(u64, u64, u64, u64);
u64 F_141277280_sub_1416127C0(u64, u64, u64, u64);
u64 F_141603930_sub_1416127C0(u64, u64, u64, u64);
u64 F_1416064E0_sub_1416127C0(u64, u64, u64, u64);
u64 F_141614146_sub_14161409B(u64, u64, u64, u64);
extern u8 g_rip_143173110;
u64 F_1402BC910_sub_141614ED0(u64, u64, u64, u64);
u64 F_141094DC0_sub_141614ED0(u64, u64, u64, u64);
u64 F_141608070_sub_141614ED0(u64, u64, u64, u64);
u64 F_1424CB890_sub_141614ED0(u64, u64, u64, u64);
u64 F_10257CB95_sub_141618A8D(u64, u64, u64, u64);
u64 F_141098C10_sub_14161B84A(u64, u64, u64, u64);
u64 F_141098C20_sub_14161B84A(u64, u64, u64, u64);
u64 F_1406D2430_sub_14161B860(u64, u64, u64, u64);
extern u8 g_rip_1426D4BFC;
extern u8 g_rip_1426D4C04;
extern u8 g_rip_1431A44D8;
extern u8 g_rip_1431A44E0;
u64 F_1401FFF20_sub_14161B940(u64, u64, u64, u64);
u64 F_140227DE0_sub_14161B940(u64, u64, u64, u64);
u64 F_1404E0910_sub_14161B940(u64, u64, u64, u64);
u64 F_1404E0940_sub_14161B940(u64, u64, u64, u64);
u64 F_14161B2F0_sub_14161B940(u64, u64, u64, u64);
u64 F_14161B6F0_sub_14161B940(u64, u64, u64, u64);
extern u8 g_rip_142C215D0;
u64 F_14020ACA0_sub_14161BE10(u64, u64, u64, u64);
extern u8 g_rip_1427FAAD8;
u64 F_14020C130_sub_1416264A0(u64, u64, u64, u64);
u64 F_1408F2700_sub_1416264A0(u64, u64, u64, u64);
u64 F_1408EB060_sub_141626B83(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141629487(u64, u64, u64, u64);
u64 F_14073C8D0_sub_14162A350(u64, u64, u64, u64);
u64 F_16227269D_sub_14162A350(u64, u64, u64, u64);
extern u8 g_rip_1431A4810;
u64 F_14162AB70_sub_14162AB40(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162BB68(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162BD51(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162BE64(u64, u64, u64, u64);
extern u8 g_rip_142BB5994;
extern u8 g_rip_1425C06B0;
extern u8 g_rip_142BB59B0;
extern u8 g_rip_142BB5A20;
extern u8 g_rip_142BB5A28;
extern u8 g_rip_142BB5A30;
extern u8 g_rip_142BB5A38;
extern u8 g_rip_142BB5A40;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_1431A4C28;
u64 F_1404FD934_sub_14162E470(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14162E470(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14162E470(u64, u64, u64, u64);
u64 F_14162B4D0_sub_14162E470(u64, u64, u64, u64);
u64 F_1407E88F0_sub_14162FE30(u64, u64, u64, u64);
u64 F_14084B260_sub_1416301F1(u64, u64, u64, u64);
u64 F_140818EC0_sub_1416303B1(u64, u64, u64, u64);
u64 F_14083B290_sub_1416305D3(u64, u64, u64, u64);
u64 F_1407E88F0_sub_141630923(u64, u64, u64, u64);
u64 F_1407C6450_sub_141630A71(u64, u64, u64, u64);
u64 F_140863340_sub_141630A71(u64, u64, u64, u64);
u64 F_14071D9C0_sub_141631B40(u64, u64, u64, u64);
u64 F_14071DB90_sub_141631B40(u64, u64, u64, u64);
u64 F_140859E20_sub_141631B40(u64, u64, u64, u64);
u64 F_14109B500_sub_141631B40(u64, u64, u64, u64);
extern u8 g_rip_141631D70;
u64 F_1404FED80_sub_1416321E0(u64, u64, u64, u64);
u64 F_1417F8F90_sub_1416321E0(u64, u64, u64, u64);
extern u8 g_rip_141632500;
u64 F_1404FED80_sub_1416325E0(u64, u64, u64, u64);
u64 F_1417F8F90_sub_1416325E0(u64, u64, u64, u64);
extern u8 g_rip_1416344E0;
extern u8 g_rip_1425E1615;
u64 F_1404FED80_sub_1416343F0(u64, u64, u64, u64);
u64 F_141244F68_sub_1416343F0(u64, u64, u64, u64);
u64 F_1412686F0_sub_1416343F0(u64, u64, u64, u64);
u64 F_1417F8F90_sub_1416343F0(u64, u64, u64, u64);
u64 F_140527928_sub_141636400(u64, u64, u64, u64);
extern u8 g_rip_1416364E0;
u64 F_1404FED80_sub_1416365D0(u64, u64, u64, u64);
u64 F_1417F8F90_sub_1416365D0(u64, u64, u64, u64);
u64 F_1410D03F0_sub_141637C40(u64, u64, u64, u64);
u64 F_14162F800_sub_141637EB0(u64, u64, u64, u64);
u64 F_1416C50C0_sub_141637F50(u64, u64, u64, u64);
u64 F_1416C54D0_sub_141637F50(u64, u64, u64, u64);
extern u8 g_rip_142C2F0D0;
u64 F_14020AD90_sub_141638D50(u64, u64, u64, u64);
u64 F_1406CED60_sub_141638D50(u64, u64, u64, u64);
u64 F_1410C1700_sub_14163979B(u64, u64, u64, u64);
u64 F_1416397D4_sub_14163979B(u64, u64, u64, u64);
u64 F_14058F810_sub_141639890(u64, u64, u64, u64);
u64 F_141637990_sub_141639890(u64, u64, u64, u64);
u64 F_1417FA160_sub_141639890(u64, u64, u64, u64);
u64 F_14058F540_sub_14163A920(u64, u64, u64, u64);
u64 F_142375580_sub_14163AEC9(u64, u64, u64, u64);
extern u8 g_rip_142C24E50;
extern u8 g_rip_14317061C;
extern u8 g_rip_14317062C;
u64 F_14020AD90_sub_14163AEE0(u64, u64, u64, u64);
u64 F_1410C1700_sub_14163AEE0(u64, u64, u64, u64);
u64 F_1415D6720_sub_14163AEE0(u64, u64, u64, u64);
u64 F_1415DC6B0_sub_14163AEE0(u64, u64, u64, u64);
u64 F_141656670_sub_14163AEE0(u64, u64, u64, u64);
u64 F_141658D70_sub_14163AEE0(u64, u64, u64, u64);
u64 F_14168D200_sub_14163AEE0(u64, u64, u64, u64);
u64 F_142375580_sub_14163AEE0(u64, u64, u64, u64);
extern u8 g_rip_1427FB390;
u64 F_140591120_sub_14163B172(u64, u64, u64, u64);
u64 F_14095D710_sub_14163B172(u64, u64, u64, u64);
u64 F_1410C9030_sub_14163B172(u64, u64, u64, u64);
u64 F_1415D6720_sub_14163B172(u64, u64, u64, u64);
u64 F_14164FB80_sub_14163B172(u64, u64, u64, u64);

u64 sub_141604520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 7));
    *(u8*)(rcx + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 9));
    *(u8*)(rcx + 9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa));
    *(u8*)(rcx + 0xa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb));
    *(u8*)(rcx + 0xb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc));
    *(u8*)(rcx + 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd));
    *(u8*)(rcx + 0xd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe));
    *(u8*)(rcx + 0xe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf));
    *(u8*)(rcx + 0xf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x11));
    *(u8*)(rcx + 0x11) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x12));
    *(u8*)(rcx + 0x12) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x13));
    *(u8*)(rcx + 0x13) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x14));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x15));
    *(u8*)(rcx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x16));
    *(u8*)(rcx + 0x16) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x17));
    *(u8*)(rcx + 0x17) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1416046C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x42));
    return rax;
}

u64 sub_1416058E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x7e083c2) = (u8)(((*(u8*)(rbx + 0x7e083c2)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x7e083c2)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x7e083c2)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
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
    rax = F_1407A5020_sub_1416058E4(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xf0));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407A5020_sub_1416058E4(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0xc);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1416058E4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1416059B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407A5020_sub_1416059B7(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x28));
    return rax;
}

u64 sub_141605BE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8bULL)));
    zf = ((u8)((((u8)(rax)) + (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsp)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141605C7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    return F_141605D12_sub_141605C7E(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x18);
    *(u16*)(rsp + 0x170) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x180) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_141606240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141606240:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)(rbx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141606260;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141606240;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_141606260:;
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    r8 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r9 + rax + 0xa4) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    *(u16*)(r9 + rax + 0xb0) = (u16)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    *(u16*)(r9 + rax + 0xb4) = (u16)(0ULL);
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    *(u8*)(r9 + rax + 0xb8) = (u8)((u8)(r14));
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    *(u8*)(r9 + rax + 0xb9) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rcx = (u64)(((rcx) + (0xbaULL)));
    zf = ((u64)(((rcx) + (0xbaULL))) == 0); sf = ((u64)(((rcx) + (0xbaULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    L_1416062D0:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416062F0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416062D0;
    *(u8*)(rcx) = (u8)((u8)(rdx));
    L_1416062F0:;
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    return rax;
}

u64 sub_1416078ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    return F_14160799A_sub_1416078ED(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x5bULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1416086F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x47) = (u16)(((*(u16*)(rdi + 0x47)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdi + 0x47)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x47)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14095E8C0_sub_1416086F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141609BBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14160A000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 1) = (u8)(((*(u8*)(rcx + 1)) ^ (0x48ULL)));
    zf = ((u8)(((*(u8*)(rcx + 1)) ^ (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 1)) ^ (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14248AB00_sub_14160A000(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14160A180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x7d) = (u8)(((*(u8*)(rcx - 0x7d)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx - 0x7d)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx - 0x7d)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx - 0x7d)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = F_1864A1689_sub_14160A180(rcx, rdx, r8, r9);
    *(u8*)(rdx) = (u8)((u8)(rax));
    goto L_14160A1A9;
    rax = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)((u64)(&g_rip_1425F4B20));
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(*(u16*)(rax));
    rax = F_14020C130_sub_14160A180(rcx, rdx, r8, r9);
    L_14160A1A9:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427F8E48));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_14160A180(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0xbb8ULL);
    rcx = (u64)(rsp + 0x120);
    rax = F_14020C130_sub_14160A180(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x120);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_14160A180(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xce0ULL)));
    zf = ((u64)(((rsp) + (0xce0ULL))) == 0); sf = ((u64)(((rsp) + (0xce0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14160A3FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x45011eeaULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_14160A3FA(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14160A410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1416064E0_sub_14160A410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14160A420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142CA9B08));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160A451;
    r8 = (u64)(rbx + 0x30);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx + 0x20);
    rax = F_1402C6030_sub_14160A420(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14160A4F4;
    L_14160A451:;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r8 = (u64)((u64)(&g_rip_1416198B0));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rdx = (u64)(rbx + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_14160A420(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbx + 0x50));
    r14 = (u64)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(((rbp) >> (0x3aULL)));
    zf = ((u64)(((rbp) >> (0x3aULL))) == 0); sf = ((u64)(((rbp) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14160A4A6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1416198B0));
    rdx = (u64)(rbx + 0x48);
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_14160A420(rcx, rdx, r8, r9);
    L_14160A4A6:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r14 = (u64)(*(u16*)(rsp + 0x50));
    if (zf) goto L_14160A4D0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14160A4BA;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160A4D0;
    L_14160A4BA:;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x44));
    r8 = (u64)(rbx + 0x48);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rbx + 0x20);
    rax = F_141607C70_sub_14160A420(rcx, rdx, r8, r9);
    goto L_14160A4EA;
    L_14160A4D0:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x44));
    r8 = (u64)(rbx + 0x48);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rbx + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141614AD0_sub_14160A420(rcx, rdx, r8, r9);
    L_14160A4EA:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    L_14160A4F4:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14160A500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_14160A6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160A6FE;
    rax = (u64)(u32)(rbx - 1);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_1431A4368));
    *(u16*)(rbp + rdx*8 + 0x10) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141094D60_sub_14160A6D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431A4368));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141094DB0_sub_14160A6D0(rcx, rdx, r8, r9);
    L_14160A6FE:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14160BCE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x4a76b800) = (u8)(((*(u8*)(rbx - 0x4a76b800)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x4a76b800)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x4a76b800)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14160C720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_14322BD2D_sub_14160C720(rcx, rdx, r8, r9);
    if (!zf) goto L_14160C742;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14160C742;
    rax = (u64)(*(u16*)(rsp + 0x1b0));
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14160C5D9_sub_14160C720(rcx, rdx, r8, r9);
    L_14160C742:;
    rax = (u64)(*(u16*)(rsp + 0x1b0));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14160C5D9_sub_14160C720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14160D466(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)(r12);
    r8 = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)((long long)(short)(*(u16*)(rbp - 0x30)));
    return rax;
}

u64 sub_14160D5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_14160D8D8(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return F_14160D780_sub_14160D8D8(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14160D984(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14160D99A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160D99A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14160D9A1;
    L_14160D99A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14160D9A1:;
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

u64 sub_14160FB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)((u64)(&g_rip_1431A2D08));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_1431A2D00));
    L_14160FB30:;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160FB71;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1409BC090_sub_14160FB00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160FB71;
    rdx = (u64)(rax + 1);
    r8 = (u64)(u32)(0x7fffffffULL);
    rcx = (u64)(rsi);
    rax = F_14020B4F0_sub_14160FB00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160FB93;
    L_14160FB71:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14160FB30;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14160FB7E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14160FB93:;
    rax = (u64)(u32)(1ULL);
    goto L_14160FB7E;
    return rax;
}

u64 sub_14160FC5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416104D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431A42F0) = (u16)((u32)(r13));
    *(u16*)(&g_rip_1431A42F8) = (u16)(r13);
    rax = F_141616BD0_sub_1416104D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416104E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A4328));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141610502;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4E58));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1416104E3(rcx, rdx, r8, r9);
    L_141610502:;
    rcx = (u64)(*(u16*)(&g_rip_1431A4348));
    return rax;
}

u64 sub_141610554(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431A4340) = (u16)((u32)(rbp));
    rdx = (u64)(rbp + 0xb0);
    *(u16*)(&g_rip_1431A4348) = (u16)(r13);
    rcx = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r13));
    return rax;
}

u64 sub_1416127C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xbe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xbe0ULL)); cf = ((u64)(rsp) < (u64)(0xbe0ULL)); sf = ((u64)(((rsp) - (0xbe0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_141268370_sub_1416127C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14161281D;
    r8 = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14161281D;
    rcx = (u64)(rdi);
    rax = F_141277280_sub_1416127C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427F8CE0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_1416127C0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rax);
    rax = F_141603930_sub_1416127C0(rcx, rdx, r8, r9);
    goto L_14161285C;
    L_14161281D:;
    rcx = (u64)(rdi);
    rax = F_141277280_sub_1416127C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    rax = F_141277280_sub_1416127C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427F8CF8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_1416127C0(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rdx = (u64)(rax);
    rax = F_141603930_sub_1416127C0(rcx, rdx, r8, r9);
    L_14161285C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(r8 + 0x1f);
    rax = F_1416064E0_sub_1416127C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xbf0));
    rsp = (u64)(((rsp) + (0xbe0ULL)));
    zf = ((u64)(((rsp) + (0xbe0ULL))) == 0); sf = ((u64)(((rsp) + (0xbe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14161409B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141614146_sub_14161409B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141614ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141614EE3;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141614F07;
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_141608070_sub_141614ED0(rcx, rdx, r8, r9);
    goto L_141614F07;
    L_141614EE3:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141608070_sub_141614ED0(rcx, rdx, r8, r9);
    goto L_141614F07;
    rdx = (u64)((u64)(&g_rip_143173110));
    rcx = (u64)(rsp + 0x20);
    rax = F_1424CB890_sub_141614ED0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_141614ED0(rcx, rdx, r8, r9);
    L_141614F07:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141094DC0_sub_141614ED0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141616C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141618A8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_10257CB95_sub_141618A8D(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x45000000)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14161B600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x4c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x54) = (u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x5c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14161B72D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(r15));
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14161B84A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141098C20_sub_14161B84A(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141098C10_sub_14161B84A(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14161B860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406D2430_sub_14161B860(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14161B940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)((u64)(&g_rip_1431A44D8));
    rax = F_1404E0910_sub_14161B940(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A44E0));
    rax = F_14161B2F0_sub_14161B940(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rax);
    if (zf) goto L_14161B98C;
    r8 = (u64)(0xffffffffffffffffULL);
    L_14161B980:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14161B980;
    goto L_14161B98F;
    L_14161B98C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14161B98F:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1401FFF20_sub_14161B940(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x58);
    rax = F_14161B6F0_sub_14161B940(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14161B9E7;
    rax = (u64)((u64)(&g_rip_1426D4C04));
    *(u16*)(rsp + 0x28) = (u16)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1426D4BFC));
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = F_140227DE0_sub_14161B940(rcx, rdx, r8, r9);
    L_14161B9E7:;
    rcx = (u64)((u64)(&g_rip_1431A44D8));
    *(u16*)(rdi + 0x118) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14161B940(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14161BE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C215D0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14161BE10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(rax);
    r9 = (u64)(*(u16*)(rbx));
    r10 = (u64)(rax);
    return rax;
}

u64 sub_1416264A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1427FAAD8));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = F_14020C130_sub_1416264A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    rax = F_1408F2700_sub_1416264A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_141626B83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408EB060_sub_141626B83(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141626BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141628CD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xf6601b7ULL);
    return rax;
}

u64 sub_141628D94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1b7b8bfULL)));
    zf = ((u32)((((u32)(rax)) | (0x1b7b8bfULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1b7b8bfULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141629487(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + r9*8);
    rbx = (u64)(rbx + rax*8);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_141629487(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141629AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14162A2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14162A2F4;
    r10 = (u64)(*(u16*)(r10 + 0x18));
    L_14162A2D0:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162A2DA;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14162A2DE;
    L_14162A2DA:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14162A2F8;
    L_14162A2DE:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14162A2D0;
    L_14162A2F4:;
    rdx = (u64)(r9 + rsi*8);
    L_14162A2F8:;
    rcx = (u64)(r9 + rsi*8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14162A314;
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162A314:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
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
    return rax;
}

u64 sub_14162A350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_16227269D_sub_14162A350(rcx, rdx, r8, r9);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14073C8D0_sub_14162A350(rcx, rdx, r8, r9);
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

u64 sub_14162AB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A4810));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14162AB70_sub_14162AB40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162B460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14162B670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14162B674(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14162B7D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    return rax;
}

u64 sub_14162B870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 - 0x49f0f7b8) = (u8)(((*(u8*)(r11 - 0x49f0f7b8)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 - 0x49f0f7b8)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x49f0f7b8)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsp)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_14162BB68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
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
    rax = F_14079AF30_sub_14162BB68(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xc0));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14162BD51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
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
    rax = F_14079AF30_sub_14162BD51(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162BE64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162BE64(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162BE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x448b1448) = (u8)(((*(u8*)(rbx + 0x448b1448)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x448b1448)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x448b1448)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14162E450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142BB5994));
    rdi = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14162E470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u64)(&g_rip_142BB5A20));
    rdx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rcx = (u64)(u32)(0x110ULL);
    r8 = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(u32)(*(u16*)(rcx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A4C28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14162E4EB;
    goto L_14162E4AB;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142BB59B0));
    rax = F_14162B4D0_sub_14162E470(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_14162E4AB:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162E4D7;
    L_14162E4B6:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x20)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14162E4C4;
    rcx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdx + 8));
    goto L_14162E4C8;
    L_14162E4C4:;
    rdx = (u64)(*(u16*)(rdx + 0x10));
    L_14162E4C8:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162E4B6;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14162E4D7;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rcx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14162E4DA;
    L_14162E4D7:;
    rcx = (u64)(rbx);
    L_14162E4DA:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162E4EB:;
    rcx = (u64)((u64)(&g_rip_1431A4C28));
    rax = F_1404FDC3C_sub_14162E470(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A4C28)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14162E4AB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BB5A28) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_1425C06B0));
    *(u16*)(&g_rip_142BB5A20) = (u16)(rax);
    *(u8*)(&g_rip_142BB5A38) = (u8)((u8)(rax));
    *(u16*)(&g_rip_142BB5A40) = (u16)(rax);
    *(u16*)(&g_rip_142BB5A30) = (u16)(rbx);
    rax = F_1404FD934_sub_14162E470(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431A4C28));
    rax = F_1404FDBDC_sub_14162E470(rcx, rdx, r8, r9);
    goto L_14162E4AB;
    return rax;
}

u64 sub_14162EED3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x50)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14162FE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14162FE52;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162FE52:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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
    rax = F_1407E88F0_sub_14162FE30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416301F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x41ULL)));
    zf = ((u8)((((u8)(rax)) & (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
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
    rax = F_14084B260_sub_1416301F1(rcx, rdx, r8, r9);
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

u64 sub_1416303B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    rax = F_140818EC0_sub_1416303B1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416305D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14083B290_sub_1416305D3(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1416305E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416307B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141630923(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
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
    rax = F_1407E88F0_sub_141630923(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141630A71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407C6450_sub_141630A71(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x90));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407C6450_sub_141630A71(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141630A71(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_141630D67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141631B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8));
    r14 = (u64)(rdx);
    rsi = (u64)(u32)(*(u16*)(r9));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141631B6E;
    rcx = (u64)(rbx);
    rax = F_14071D9C0_sub_141631B40(rcx, rdx, r8, r9);
    L_141631B6E:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141631B81;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141631BAD;
    rcx = (u64)(u32)(*(u16*)(r14));
    rax = F_14109B500_sub_141631B40(rcx, rdx, r8, r9);
    goto L_141631BAD;
    L_141631B81:;
    rcx = (u64)(rbx + 0x20);
    rax = F_140859E20_sub_141631B40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rax));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141631BAD;
    rcx = (u64)(rbx + 0x10);
    rax = F_140859E20_sub_141631B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdx) = (u16)(rax);
    L_141631BAD:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141631BBA;
    rcx = (u64)(rbx);
    rax = F_14071DB90_sub_141631B40(rcx, rdx, r8, r9);
    L_141631BBA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(r8));
    rbx = (u64)(rcx + 8);
    rbp = (u64)(u32)(*(u16*)(r9));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141631BFE;
    rcx = (u64)(rdi);
    rax = F_14071D9C0_sub_141631B40(rcx, rdx, r8, r9);
    L_141631BFE:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141631C1E;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141631C4A;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141631C13;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141631C13:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_141631C4A;
    L_141631C1E:;
    rcx = (u64)(rdi + 0x20);
    rax = F_140859E20_sub_141631B40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(*(u16*)(rax));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141631C4A;
    rcx = (u64)(rdi + 0x10);
    rax = F_140859E20_sub_141631B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rdx) = (u16)(rax);
    L_141631C4A:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141631C57;
    rcx = (u64)(rdi);
    rax = F_14071DB90_sub_141631B40(rcx, rdx, r8, r9);
    L_141631C57:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416321E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163220F;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163220F:;
    *(u8*)(rdx) = (u8)(0ULL);
    rdx = (u64)(u32)(0x25ULL);
    rax = F_1404FED80_sub_1416321E0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_141631D70));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    rax = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x30) = (u8)(0x25ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_1417F8F90_sub_1416321E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416325E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416325FF;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416325FF:;
    *(u8*)(rdx) = (u8)(0ULL);
    rdx = (u64)(u32)(0x25ULL);
    rax = F_1404FED80_sub_1416325E0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_141632500));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    rax = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x30) = (u8)(0x25ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_1417F8F90_sub_1416325E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416343F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u8)(r9));
    *(u8*)(rdx) = (u8)(0ULL);
    r14 = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1412686F0_sub_1416343F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141634444;
    rcx = (u64)(rax);
    rax = F_141244F68_sub_1416343F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141634444;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 4)));
    rax = (u64)(rdi + 4);
    rbx = (u64)((u64)(&g_rip_1425E1615));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163443F;
    rbx = (u64)(rax + rcx);
    L_14163443F:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141634456;
    L_141634444:;
    rax = (u64)((long long)(short)(*(u16*)(rdi)));
    rbx = (u64)((u64)(&g_rip_1425E1615));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141634456;
    rbx = (u64)(rdi + rax);
    L_141634456:;
    rdx = (u64)(u32)(0x24ULL);
    rcx = (u64)(rbx);
    rax = F_1404FED80_sub_1416343F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1416344E0));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xb0));
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rax));
    rax = (u64)(rsp + 0x80);
    *(u8*)(rsp + 0x30) = (u8)(0x24ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x51) = (u8)((u8)(rbp));
    rax = F_1417F8F90_sub_1416343F0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141634D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141636400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0xaULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140527928_sub_141636400(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rsi = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(*(u8*)(rcx));
    return rax;
}

u64 sub_1416365D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x25ULL);
    rax = F_1404FED80_sub_1416365D0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_1416364E0));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    rax = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x30) = (u8)(0x25ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_1417F8F90_sub_1416365D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141637C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((u8)(rcx));
    return F_1410D03F0_sub_141637C40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141637EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14162F800_sub_141637EB0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141637F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1416C54D0_sub_141637F50(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)((u32)(rdi));
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1416C54D0_sub_141637F50(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)((u32)(rdi));
    *(u16*)(rbx + 8) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1416C50C0_sub_141637F50(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)((u32)(rdi));
    *(u16*)(rbx + 8) = (u16)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0ULL);
    rax = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 8) = (u16)(3ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141638800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_141638D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1406CED60_sub_141638D50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2F0D0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141638D50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14163979B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1410C1700_sub_14163979B(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    return F_1416397D4_sub_14163979B(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141639890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rax = F_1417FA160_sub_141639890(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x80);
    rax = F_141637990_sub_141639890(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0xb0);
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_141639890(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi + 1);
    goto L_1416398F8;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1416398F8:;
    r11 = (u64)(rsp + 0x4b0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14163A740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14163A920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_14058F540_sub_14163A920(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(2ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14163ADF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14163AEC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_142375580_sub_14163AEC9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14163AEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_142375580_sub_14163AEE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163AF31;
    rcx = (u64)(u32)(0xeULL);
    rax = F_14168D200_sub_14163AEE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163AF31;
    rax = F_1415DC6B0_sub_14163AEE0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(&g_rip_14317061C));
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(u32)(*(u16*)(&g_rip_14317062C));
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1415D6720_sub_14163AEE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14163AF31;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163AF31;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14163AF31;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141658D70_sub_14163AEE0(rcx, rdx, r8, r9);
    rax = F_141656670_sub_14163AEE0(rcx, rdx, r8, r9);
    L_14163AF31:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x120));
    rsi = (u64)(*(u16*)(rsp + 0x148));
    rbp = (u64)(*(u16*)(rsp + 0x140));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14163AF7D;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163AF89;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C24E50));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14163AEE0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x150));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163AF7D:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1410C1700_sub_14163AEE0(rcx, rdx, r8, r9);
    L_14163AF89:;
    rdi = (u64)(*(u16*)(rsp + 0x150));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14163AF96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14163B172(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14163B1CC;
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(rsp + 0x20);
    rax = F_14164FB80_sub_14163B172(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1410C9030_sub_14163B172(rcx, rdx, r8, r9);
    goto L_14163B1CC;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_1415D6720_sub_14163B172(rcx, rdx, r8, r9);
    goto L_14163B1CC;
    r8 = (u64)(u32)(0x400ULL);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    rax = F_14095D710_sub_14163B172(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1427FB390));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14163B172(rcx, rdx, r8, r9);
    L_14163B1CC:;
    r11 = (u64)(rsp + 0x450);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_14163B1E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14022D4A0_sub_141605620(u64, u64, u64, u64);
u64 F_140777A40_sub_141605620(u64, u64, u64, u64);
u64 F_140863340_sub_141605620(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141605B35(u64, u64, u64, u64);
u64 F_1411CD0E0_sub_141605C00(u64, u64, u64, u64);
u64 F_1401FE710_sub_141605CD2(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141605CD2(u64, u64, u64, u64);
extern u8 g_rip_1427F82D0;
u64 F_14020AD90_sub_141605E4C(u64, u64, u64, u64);
extern u8 g_rip_143171A70;
extern u8 g_rip_1431A3720;
u64 F_14020B4F0_sub_14160C220(u64, u64, u64, u64);
u64 F_141613ABD_sub_141613A40(u64, u64, u64, u64);
extern u8 g_rip_143171A74;
extern u8 g_rip_143172E38;
extern u8 g_rip_143172E40;
extern u8 g_rip_143172E44;
extern u8 g_rip_143172E48;
extern u8 g_rip_143172E50;
extern u8 g_rip_143172E58;
extern u8 g_rip_143172E60;
extern u8 g_rip_143172E62;
extern u8 g_rip_143172E68;
extern u8 g_rip_1431A6798;
extern u8 g_rip_1431A67A0;
extern u8 g_rip_1427F6EC0;
extern u8 g_rip_142BB5038;
extern u8 g_rip_142BB5040;
extern u8 g_rip_142BB5048;
extern u8 g_rip_142BB5060;
extern u8 g_rip_142BB5068;
extern u8 g_rip_142BB5070;
extern u8 g_rip_142BB5220;
extern u8 g_rip_142BE4A80;
extern u8 g_rip_142C2E200;
extern u8 g_rip_142C2E330;
extern u8 g_rip_142C2E360;
extern u8 g_rip_142F2E6A0;
extern u8 g_rip_142F2E8B8;
extern u8 g_rip_142F2EC28;
extern u8 g_rip_142F2EC68;
extern u8 g_rip_142F2ECA0;
extern u8 g_rip_142F2EF68;
extern u8 g_rip_142F2F1F0;
extern u8 g_rip_142F2F238;
extern u8 g_rip_142F2F880;
extern u8 g_rip_142F2FA20;
extern u8 g_rip_142F2FAE8;
extern u8 g_rip_142F2FB68;
extern u8 g_rip_142F2FDF8;
extern u8 g_rip_142F2FE18;
extern u8 g_rip_142F2FE30;
extern u8 g_rip_142F2FE38;
extern u8 g_rip_142F2FE40;
extern u8 g_rip_142F2FE58;
extern u8 g_rip_142F2FE60;
extern u8 g_rip_142F2FE68;
extern u8 g_rip_142F2FE70;
extern u8 g_rip_142F2FE78;
extern u8 g_rip_142F2FE80;
extern u8 g_rip_142F2FE88;
extern u8 g_rip_142F2FE90;
extern u8 g_rip_142F2FE98;
extern u8 g_rip_142F2FEA0;
extern u8 g_rip_142F2FEA8;
extern u8 g_rip_142F2FEB0;
extern u8 g_rip_1431A4300;
extern u8 g_rip_1431A4310;
extern u8 g_rip_1431A4320;
extern u8 g_rip_1431A4330;
extern u8 g_rip_1431A4350;
u64 F_14020AD90_sub_141618FD0(u64, u64, u64, u64);
u64 F_14020B960_sub_141618FD0(u64, u64, u64, u64);
u64 F_14026FD80_sub_141618FD0(u64, u64, u64, u64);
u64 F_141616BD0_sub_141618FD0(u64, u64, u64, u64);
u64 F_14161AD30_sub_141618FD0(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_14161A790(u64, u64, u64, u64);
u64 F_1411CDFC0_sub_14162EE18(u64, u64, u64, u64);
u64 F_1410CE590_sub_141635B00(u64, u64, u64, u64);
u64 F_1410CEB70_sub_141635B00(u64, u64, u64, u64);
u64 F_1410D03F0_sub_141635B00(u64, u64, u64, u64);
u64 F_14110BEE0_sub_141635B00(u64, u64, u64, u64);
u64 F_1416C54D0_sub_141635B00(u64, u64, u64, u64);
u64 F_142373AA0_sub_141635B00(u64, u64, u64, u64);
extern u8 g_rip_1427FAF20;
extern u8 g_rip_1427FAF30;
u64 F_14020C130_sub_1416360C0(u64, u64, u64, u64);
u64 F_1416C5290_sub_1416360C0(u64, u64, u64, u64);

u64 sub_141605620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140777A40_sub_141605620(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416057E1;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 8);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1416057E1;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140777A40_sub_141605620(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x50));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1416057A7;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141605735;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1416056E9;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14160569B;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14160569B:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416056E9:;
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140777A40_sub_141605620(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141605735:;
    rax = F_140777A40_sub_141605620(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141605620(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140777A40_sub_141605620(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_141605620(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141605794;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141605794:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416057A7:;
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416057E1:;
    rax = F_140777A40_sub_141605620(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141605B35(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1c53e8d8) = (u16)((*(u16*)(rbx + 0x1c53e8d8)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1c53e8d8)) == 0);
    rax = (u64)(u32)((((u32)(rax)) - (0x448d4cffULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_141605B35(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141605B81;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141605B81:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141605C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x50);
    *(u16*)(rax + 0x20) = (u16)(r15);
    rbx = (u64)(rdx);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0x104ULL);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1411CD0E0_sub_141605C00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141605CD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_141605CD2(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141605CED;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_141605CD2(rcx, rdx, r8, r9);
    L_141605CED:;
    rax = (u64)(*(u16*)(rbx));
    rbp = (u64)(*(u16*)(rsp + 0x170));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x180));
    r15 = (u64)(*(u16*)(rsp + 0x188));
    cf = ((u64)(rsi) >> ((0x3fULL) & 63)) & 1;
    rsi = (u64)(*(u16*)(rsp + 0x178));
    return rax;
}

u64 sub_141605E4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427F82D0));
    rcx = (u64)(*(u16*)(rcx + 0x18));
    r8 = (u64)(u32)(r9 + 0x33);
    rax = F_14020AD90_sub_141605E4C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_1427F82D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x34);
    rax = F_14020AD90_sub_141605E4C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_1427F82D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141608AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rcx));
    if (!zf) { r8 = (u64)(u32)((u32)(rbx)); }
    *(u8*)(&g_rip_143171A70) = (u8)((u8)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14160A981(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14160C220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A3720)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14160C273;
    L_14160C240:;
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    r8 = (u64)(u32)(0x7fffffffULL);
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rax) * (long long)(0x160ULL)));
    rdx = (u64)(rsi);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14020B4F0_sub_14160C220(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160C285;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431A3720)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14160C240;
    L_14160C273:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14160C285:;
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14160C860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1b96ebbULL)));
    zf = ((u32)((((u32)(rax)) + (0x1b96ebbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1b96ebbULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) goto L_14160C89C;
    rcx = (u64)(u32)(rax - 1);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    r8 = (u64)(((long long)(rdx) * (long long)(0x160ULL)));
    { u16 _a = (u16)(*(u16*)(r8 + rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14160C89C;
    { u16 _a = (u16)(*(u16*)(r8 + rcx + 0xb0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14160C89C;
    rbx = (u64)(rcx + 4);
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14160C89C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14160CB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14160CB60:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(r8 + 1);
    if (zf) { rdx = (u64)(u32)((u32)(r8)); }
    rcx = (u64)(((rcx) + (0x160ULL)));
    zf = ((u64)(((rcx) + (0x160ULL))) == 0); sf = ((u64)(((rcx) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14160CB60;
    rax = (u64)(u32)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_141613A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141613ABD_sub_141613A40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xca4));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_141613ABD_sub_141613A40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(3ULL);
    return F_141613ABD_sub_141613A40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(4ULL);
    return F_141613ABD_sub_141613A40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(5ULL);
    return F_141613ABD_sub_141613A40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(6ULL);
    return F_141613ABD_sub_141613A40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(7ULL);
    return F_141613ABD_sub_141613A40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141614C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_143172E48));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_143173110));
    L_141614C70:;
    *(u16*)(rcx - 8) = (u16)((u32)(rbp));
    *(u16*)(rcx - 4) = (u16)(0xffffffffULL);
    *(u8*)(rcx) = (u8)((u8)(rbp));
    *(u8*)(rcx + 2) = (u8)((u8)(rbp));
    *(u16*)(rcx + 4) = (u16)((u32)(rbp));
    *(u16*)(rcx + 8) = (u16)(rbp);
    rcx = (u64)(rcx + 0x18);
    rax = (u64)(rcx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141614C70;
    rcx = (u64)(*(u16*)(&g_rip_1431A6798));
    rdx = (u64)(*(u16*)(&g_rip_1431A67A0));
    rax = (u64)(*(u16*)(&g_rip_143172E50));
    *(u16*)(&g_rip_143172E44) = (u16)((u32)(rbp));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614CBF;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(&g_rip_143172E50) = (u16)(rax);
    L_141614CBF:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614CCE;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(&g_rip_143172E50) = (u16)(rax);
    L_141614CCE:;
    r8 = (u64)(u32)(1ULL);
    *(u16*)(&g_rip_143171A74) = (u16)((u32)(r8));
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(&g_rip_143172E38) = (u16)((u32)(r8));
    r10 = (u64)(u32)((u32)(r8));
    r11 = (u64)(u32)((u32)(r8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614D55;
    rax = (u64)(u32)(*(u16*)(rcx + 0x190));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    *(u8*)(&g_rip_143172E62) = (u8)((u8)(r8));
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) | (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) | (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_143172E60) = (u8)(2ULL);
    *(u16*)(&g_rip_143172E58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x190));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614D29;
    rax = (u64)(u32)(*(u16*)(rcx + 0x178));
    goto L_141614D31;
    L_141614D29:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x17c));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    L_141614D31:;
    r8 = (u64)(u32)(2ULL);
    *(u16*)(&g_rip_143172E68) = (u16)(rax);
    *(u16*)(&g_rip_143171A74) = (u16)((u32)(r8));
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(&g_rip_143172E38) = (u16)((u32)(r8));
    r10 = (u64)(u32)((u32)(r8));
    r11 = (u64)(u32)((u32)(r8));
    L_141614D55:;
    r14 = (u64)((u64)(&g_rip_143172E40));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614DBF;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x190));
    rax = (u64)(r10 + r10*2);
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (0xfffffffcULL)));
    zf = ((u32)((((u32)(rcx)) | (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + rax*8) = (u16)((u32)(rcx));
    rax = (u64)(r11 + r11*2);
    rcx = (u64)(rax*8);
    *(u8*)(rcx + r14 + 0xa) = (u8)(1ULL);
    *(u8*)(rcx + r14 + 8) = (u8)(3ULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x190));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614DA5;
    rax = (u64)(u32)(*(u16*)(rdx + 0x178));
    goto L_141614DAD;
    L_141614DA5:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x17c));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    L_141614DAD:;
    *(u16*)(rcx + r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(r9 + 1);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(&g_rip_143172E38) = (u16)((u32)(rax));
    L_141614DBF:;
    rsi = (u64)(*(u16*)(&g_rip_1431A3728));
    rbx = (u64)(rbp);
    rdi = (u64)(u32)(*(u16*)(&g_rip_1431A3720));
    r11 = (u64)(rbp);
    r10 = (u64)(u32)(1ULL);
    L_141614DE0:;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(rax + rax*2);
    *(u16*)(r14 + rcx*8 + 4) = (u16)((u32)(r10));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141614DF8;
    rbx = (u64)(r14 + rcx*8);
    goto L_141614E02;
    L_141614DF8:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141614E02;
    r11 = (u64)(r14 + rcx*8);
    L_141614E02:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(&g_rip_143171A74) = (u16)((u32)(r8));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614EB7;
    rax = (u64)(rsi + 0xb0);
    L_141614E20:;
    { u16 _a = (u16)(*(u16*)(rax - 0xb0)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141614EA5;
    { u16 _a = (u16)(*(u16*)(rax - 0xc)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141614E64;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141614EA5;
    rdx = (u64)(r8 + r8*2);
    *(u16*)(r14 + rdx*8) = (u16)((u32)(r9));
    *(u16*)(r14 + rdx*8 + 0xc) = (u16)(((*(u16*)(r14 + rdx*8 + 0xc)) | ((u32)(r10))));
    zf = ((u16)(((*(u16*)(r14 + rdx*8 + 0xc)) | ((u32)(r10)))) == 0); sf = ((u16)(((*(u16*)(r14 + rdx*8 + 0xc)) | ((u32)(r10)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u8*)(r14 + rdx*8 + 0xa) = (u8)((u8)(rcx));
    *(u8*)(r14 + rdx*8 + 8) = (u8)((u8)(r10));
    *(u16*)(&g_rip_143171A74) = (u16)((u32)(r8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614EA5;
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    goto L_141614EA5;
    L_141614E64:;
    { u8 _a = (u8)(*(u8*)(rax + 0x8d)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141614EA5;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141614EA5;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141614EA5;
    rdx = (u64)(r8 + r8*2);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(r14 + rdx*8) = (u16)((u32)(r9));
    *(u8*)(r14 + rdx*8 + 0xa) = (u8)(1ULL);
    rcx = (u64)(u32)(*(u8*)(rax + 0x8d));
    *(u8*)(r14 + rdx*8 + 8) = (u8)((u8)(rcx));
    *(u16*)(&g_rip_143171A74) = (u16)((u32)(r8));
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141614EA5;
    *(u16*)(r11 + 0x10) = (u16)((*(u16*)(r11 + 0x10)) + 1); zf = ((u16)(*(u16*)(r11 + 0x10)) == 0);
    L_141614EA5:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = (u64)(((rax) + (0x160ULL)));
    zf = ((u64)(((rax) + (0x160ULL))) == 0); sf = ((u64)(((rax) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141614E20;
    L_141614EB7:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141614DE0;
    return rax;
}

u64 sub_141618FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141618FD0:;
    rsi = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rbx - 8)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141619014;
    L_141618FE0:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1427F6EC0));
    rax = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x2b1ULL);
    rdi = (u64)(rax*8);
    rcx = (u64)(*(u16*)(rdi + rcx));
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rdi + rax) = (u16)(r14);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx - 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141618FE0;
    L_141619014:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14161902F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    L_14161902F:;
    *(u16*)(rbx + 8) = (u16)((u32)(r14));
    *(u16*)(rbx - 8) = (u16)((u32)(r14));
    *(u16*)(rbx) = (u16)(r14);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141619056;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4A80));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    L_141619056:;
    *(u16*)(rbx + 0x28) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x18) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x20) = (u16)(r14);
    rbx = (u64)(((rbx) + (0x128ULL)));
    zf = ((u64)(((rbx) + (0x128ULL))) == 0); sf = ((u64)(((rbx) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141618FD0;
    rcx = (u64)((u64)(&g_rip_142BB5220));
    rax = F_14161AD30_sub_141618FD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A42F0)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1416190B1;
    L_141619090:;
    rax = (u64)(*(u16*)(&g_rip_1431A42F8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*8);
    rax = F_14020B960_sub_141618FD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431A42F0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141619090;
    L_1416190B1:;
    rcx = (u64)(*(u16*)(&g_rip_1431A42F8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416190D0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E360));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    L_1416190D0:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A4300) = (u16)((u32)(r14));
    rcx = (u64)((u64)(&g_rip_1431A4310));
    *(u16*)(&g_rip_1431A42F0) = (u16)((u32)(r14));
    *(u16*)(&g_rip_1431A42F8) = (u16)(r14);
    rax = F_141616BD0_sub_141618FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A4328));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141619112;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4E58));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    L_141619112:;
    rcx = (u64)(*(u16*)(&g_rip_1431A4348));
    *(u16*)(&g_rip_1431A4330) = (u16)((u32)(r14));
    *(u16*)(&g_rip_1431A4320) = (u16)((u32)(r14));
    *(u16*)(&g_rip_1431A4328) = (u16)(r14);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141619146;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E330));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    L_141619146:;
    rcx = (u64)((u64)(&g_rip_142BB5048));
    *(u16*)(&g_rip_1431A4350) = (u16)((u32)(r14));
    *(u16*)(&g_rip_1431A4340) = (u16)((u32)(r14));
    *(u16*)(&g_rip_1431A4348) = (u16)(r14);
    rax = F_14026FD80_sub_141618FD0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BB5068));
    rbx = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416191BC;
    L_141619180:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BB5070));
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416191B5;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416191B5;
    rax = (u64)(*(u16*)(&g_rip_142BB5040));
    rcx = (u64)((u64)(&g_rip_142BB5040));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BB5068));
    goto L_141619180;
    L_1416191B5:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141619180;
    L_1416191BC:;
    *(u16*)(&g_rip_142BB5060) = (u16)((u32)(r14));
    L_1416191D0:;
    rbx = (u64)(*(u16*)(&g_rip_142BB5038));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416192C9;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416192C9;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_1427F82D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x33);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_1427F82D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x34);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_1427F82D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x35);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14161926E;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141619252;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141619252;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141619259;
    L_141619252:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141619259:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_14161926E:;
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416192AE;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141619292;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141619292;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141619299;
    L_141619292:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141619299:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_1416192AE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E200));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141618FD0(rcx, rdx, r8, r9);
    goto L_1416191D0;
    L_1416192C9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(&g_rip_142F2FE90) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE98) = (u16)(r14);
    *(u16*)(&g_rip_142F2FEA0) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE78) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE80) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE88) = (u16)(r14);
    *(u16*)(&g_rip_142F2FEA8) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE38) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE40) = (u16)(r14);
    *(u16*)(&g_rip_142F2FEB0) = (u16)(r14);
    *(u16*)(&g_rip_142F2E6A0) = (u16)(r14);
    *(u16*)(&g_rip_142F2F880) = (u16)(r14);
    *(u16*)(&g_rip_142F2EF68) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE58) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE60) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE68) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE70) = (u16)(r14);
    *(u16*)(&g_rip_142F2FA20) = (u16)(r14);
    *(u16*)(&g_rip_142F2FDF8) = (u16)(r14);
    *(u16*)(&g_rip_142F2E8B8) = (u16)(r14);
    *(u16*)(&g_rip_142F2EC28) = (u16)(r14);
    *(u16*)(&g_rip_142F2EC68) = (u16)(r14);
    *(u16*)(&g_rip_142F2ECA0) = (u16)(r14);
    *(u16*)(&g_rip_142F2FAE8) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE18) = (u16)(r14);
    *(u16*)(&g_rip_142F2F1F0) = (u16)(r14);
    *(u16*)(&g_rip_142F2F238) = (u16)(r14);
    *(u16*)(&g_rip_142F2FE30) = (u16)(r14);
    *(u16*)(&g_rip_142F2FB68) = (u16)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14161A78B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (1ULL)));
    zf = ((u8)((((u8)(rax)) << (1ULL))) == 0); sf = ((u8)((((u8)(rax)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x45) = (u8)((*(u8*)(rax - 0x45)) - 1); zf = ((u8)(*(u8*)(rax - 0x45)) == 0);
    return rax;
}

u64 sub_14161A790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x48f08b4c) = (u8)(((*(u8*)(rax + 0x48f08b4c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x48f08b4c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x48f08b4c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbp - 0x68)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14161A7B8;
    rcx = (u64)(*(u16*)(rbp - 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14161A790(rcx, rdx, r8, r9);
    L_14161A7B8:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14161A7D5;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14161A790(rcx, rdx, r8, r9);
    L_14161A7D5:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(rdi + 1);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rbp - 0x78);
    rax = (u64)(rbx);
    *(u16*)(rbp - 0x70) = (u16)(0ULL);
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    *(u8*)(rbp - 0x60) = (u8)(0ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rbx = (u64)(rax); }
    return rax;
}

u64 sub_14161B220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx + 0x10);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(0x7fffffffffffffffULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14161C2AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xcbULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xcbULL) & 7)) & 7))));
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14162779B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x7ab700dd) = (u16)(((*(u16*)(rbp - 0x7ab700dd)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rdx + 0x48) = (u8)(((*(u8*)(rsi + rdx + 0x48)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rsi + rdx + 0x48)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rdx + 0x48)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbp)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return rax;
}

u64 sub_141627E27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x11d1d94ULL) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    return rax;
}

u64 sub_14162C31B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_14162E440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x6bf0fa08) = (u8)(((*(u8*)(rbx - 0x6bf0fa08)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x6bf0fa08)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x6bf0fa08)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc4ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc4ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_14162EE18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xe8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(0x7024442b48ffb9f1));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = F_1411CDFC0_sub_14162EE18(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x78))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x78))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x78))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x78)))) >> (63)) & 1; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rax);
    return rax;
}

u64 sub_14162F360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_14162F85D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_141630B53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141634D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rdx)));
    zf = ((u64)(rcx) == (u64)(rdx)); cf = ((u64)(rcx) < (u64)(rdx)); sf = ((u64)(((rcx) - (rdx))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141634D63;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141634D63:;
    { u64 _a = (u64)(rcx), _b = (u64)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634D6F;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_141634D6F:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634D7B;
    rax = (u64)(u32)(2ULL);
    return rax;
    L_141634D7B:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x3e8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634D8A;
    rax = (u64)(u32)(3ULL);
    return rax;
    L_141634D8A:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x2710ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634D99;
    rax = (u64)(u32)(4ULL);
    return rax;
    L_141634D99:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x186a0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634DA8;
    rax = (u64)(u32)(5ULL);
    return rax;
    L_141634DA8:;
    { u64 _a = (u64)(rcx), _b = (u64)(0xf4240ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634DB7;
    rax = (u64)(u32)(6ULL);
    return rax;
    L_141634DB7:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x989680ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634DC6;
    rax = (u64)(u32)(7ULL);
    return rax;
    L_141634DC6:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x5f5e100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634DD5;
    rax = (u64)(u32)(8ULL);
    return rax;
    L_141634DD5:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x3b9aca00ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634DE4;
    rax = (u64)(u32)(9ULL);
    return rax;
    L_141634DE4:;
    rax = (u64)(0x2540be400ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634DF9;
    rax = (u64)(u32)(0xaULL);
    return rax;
    L_141634DF9:;
    rax = (u64)(0x174876e800ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634E0E;
    rax = (u64)(u32)(0xbULL);
    return rax;
    L_141634E0E:;
    rax = (u64)(0xe8d4a51000ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634E23;
    rax = (u64)(u32)(0xcULL);
    return rax;
    L_141634E23:;
    rax = (u64)(0x9184e72a000ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634E38;
    rax = (u64)(u32)(0xdULL);
    return rax;
    L_141634E38:;
    rax = (u64)(0x5af3107a4000ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634E4D;
    rax = (u64)(u32)(0xeULL);
    return rax;
    L_141634E4D:;
    rax = (u64)(0x38d7ea4c68000ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634E62;
    rax = (u64)(u32)(0xfULL);
    return rax;
    L_141634E62:;
    rax = (u64)(0x2386f26fc10000ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141634E77;
    rax = (u64)(u32)(0x10ULL);
    return rax;
    L_141634E77:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(0x6666666666666667ULL);
    L_141634E90:;
    rax = (u64)(r9);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((long long)(rcx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x3fULL)));
    zf = ((u64)(((rdx) >> (0x3fULL))) == 0); sf = ((u64)(((rdx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141634E90;
    rax = (u64)(u32)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_141635B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(r8));
    rbp = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)((u8)(rdx));
    rax = F_14110BEE0_sub_141635B00(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_142373AA0_sub_141635B00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)((u32)(rsi));
    if (!zf) { rbx = (u64)(*(u16*)(rsp + 0x28)); }
    rax = F_1410D03F0_sub_141635B00(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rax);
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1410CE590_sub_141635B00(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(r8));
    rbp = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)((u8)(rdx));
    rax = F_14110BEE0_sub_141635B00(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_142373AA0_sub_141635B00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)((u32)(rsi));
    if (!zf) { rbx = (u64)(*(u16*)(rsp + 0x28)); }
    rax = F_1410D03F0_sub_141635B00(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rax);
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1410CEB70_sub_141635B00(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_1416C54D0_sub_141635B00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416360C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1416C5290_sub_1416360C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0ULL);
    rax = (u64)(0x48d159e26af37c05ULL);
    if (!sf) { rcx = (u64)(rbx); }
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((long long)(r8) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0xe10ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x88888889ULL);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3cULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14163614C;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_1427FAF30));
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0x10ULL);
    rax = F_14020C130_sub_1416360C0(rcx, rdx, r8, r9);
    goto L_14163616D;
    L_14163614C:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_1427FAF20));
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_14020C130_sub_1416360C0(rcx, rdx, r8, r9);
    L_14163616D:;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rsi);
    rax = (u64)(rdi);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141636190;
    L_141636180:;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141636190;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141636180;
    L_141636190:;
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1416361BE;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1416361BB;
    L_1416361A0:;
    { u64 _a = (u64)(rdx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416361B2;
    rcx = (u64)(u32)(*(u8*)(r8));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    L_1416361B2:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1416361A0;
    L_1416361BB:;
    *(u8*)(rax) = (u8)(0ULL);
    L_1416361BE:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1431A3688;
extern u8 g_rip_1431A368C;
u64 F_140527928_sub_141607F70(u64, u64, u64, u64);
u64 F_14161A280_sub_141607F70(u64, u64, u64, u64);
extern u8 g_rip_143171A71;
extern u8 g_rip_143172E3C;
extern u8 g_rip_1431A4360;
u64 F_141094D60_sub_141613BD0(u64, u64, u64, u64);
u64 F_141094DB0_sub_141613BD0(u64, u64, u64, u64);
u64 F_14160C9E0_sub_141613BD0(u64, u64, u64, u64);
u64 F_141613CC0_sub_141613BD0(u64, u64, u64, u64);
extern u8 g_rip_1427F8320;
extern u8 g_rip_1427F8340;
extern u8 g_rip_1427F8360;
u64 F_14020BF90_sub_141614B80(u64, u64, u64, u64);
u64 F_140962600_sub_141614B80(u64, u64, u64, u64);
u64 F_141483AB0_sub_141614B80(u64, u64, u64, u64);
u64 F_1415DC9E0_sub_141614B80(u64, u64, u64, u64);
u64 F_1416064E0_sub_141614B80(u64, u64, u64, u64);
u64 F_1417C9EC0_sub_141614B80(u64, u64, u64, u64);
extern u8 g_rip_142C2E548;
u64 F_14020AD90_sub_1416155A0(u64, u64, u64, u64);
u64 F_14020B4F0_sub_1416155A0(u64, u64, u64, u64);
u64 F_1416044F0_sub_1416155A0(u64, u64, u64, u64);
u64 F_141614C40_sub_1416155A0(u64, u64, u64, u64);
u64 F_14161ABA0_sub_1416169FE(u64, u64, u64, u64);
u64 F_1402BC910_sub_141618000(u64, u64, u64, u64);
u64 F_1424CCB10_sub_141618000(u64, u64, u64, u64);
extern u8 g_rip_142C2E4C8;
u64 F_14020ACA0_sub_141618540(u64, u64, u64, u64);
u64 F_14020AD90_sub_141618540(u64, u64, u64, u64);
extern u8 g_rip_1425E4654;
u64 F_1406D23C0_sub_14161BCF0(u64, u64, u64, u64);
extern u8 g_rip_1431A4500;
extern u8 g_rip_1431A4504;
u64 F_1408CA9B0_sub_141626700(u64, u64, u64, u64);
u64 F_14109AAE0_sub_141626700(u64, u64, u64, u64);
u64 F_14109AB10_sub_141626700(u64, u64, u64, u64);
extern u8 g_rip_1431A47F0;
extern u8 g_rip_1431A4680;
u64 F_1416296E0_sub_141628930(u64, u64, u64, u64);
u64 F_14189EF40_sub_141628930(u64, u64, u64, u64);
u64 F_141317830_sub_14162A490(u64, u64, u64, u64);
u64 F_14131A330_sub_14162A490(u64, u64, u64, u64);
u64 F_14140FC40_sub_14162A490(u64, u64, u64, u64);
u64 F_141099870_sub_14162A860(u64, u64, u64, u64);
extern u8 g_rip_1431A4800;
u64 F_1404FFC70_sub_14162AA10(u64, u64, u64, u64);
u64 F_14162A460_sub_14162AA10(u64, u64, u64, u64);
u64 F_14162A610_sub_14162AA10(u64, u64, u64, u64);
u64 F_1402BC910_sub_14162ADD0(u64, u64, u64, u64);
extern u8 g_rip_1425E7300;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
extern u8 g_rip_142CD3220;
extern u8 g_rip_1431A49F4;
u64 F_1408634B0_sub_14162AEA0(u64, u64, u64, u64);
u64 F_141285240_sub_14162AEA0(u64, u64, u64, u64);
u64 F_141315B70_sub_14162AEA0(u64, u64, u64, u64);
u64 F_14140F1E0_sub_14162AEA0(u64, u64, u64, u64);
u64 F_141596610_sub_14162AEA0(u64, u64, u64, u64);
u64 F_14162A150_sub_14162AEA0(u64, u64, u64, u64);
u64 F_14162A610_sub_14162AEA0(u64, u64, u64, u64);
u64 F_14162ECC0_sub_14162C880(u64, u64, u64, u64);
u64 F_141863F10_sub_14162C880(u64, u64, u64, u64);
u64 F_141C455E0_sub_14162C880(u64, u64, u64, u64);
u64 F_141C466B0_sub_14162C880(u64, u64, u64, u64);
u64 F_141C46A00_sub_14162C880(u64, u64, u64, u64);
extern u8 g_rip_142C2EB40;
u64 F_14020ACA0_sub_14162CBAF(u64, u64, u64, u64);
u64 F_14020AD90_sub_14162CBAF(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141630CC1(u64, u64, u64, u64);
u64 F_14071CB80_sub_141630D32(u64, u64, u64, u64);
extern u8 g_rip_1416369A0;
u64 F_1409BC090_sub_1416368E0(u64, u64, u64, u64);
u64 F_1417F8F90_sub_1416368E0(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
u64 F_14058F7D0_sub_14163BCF9(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14163BCF9(u64, u64, u64, u64);
u64 F_140590520_sub_14163BCF9(u64, u64, u64, u64);
u64 F_1410DBB30_sub_14163BCF9(u64, u64, u64, u64);
u64 F_141A2C230_sub_14163BCF9(u64, u64, u64, u64);
extern u8 g_rip_1427FB570;
extern u8 g_rip_142CC8FB0;
extern u8 g_rip_1431A52D0;
u64 F_14058F7D0_sub_14163BD90(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14163BD90(u64, u64, u64, u64);
u64 F_14058F810_sub_14163BD90(u64, u64, u64, u64);
u64 F_1408634B0_sub_14163BD90(u64, u64, u64, u64);
u64 F_1412686F0_sub_14163BD90(u64, u64, u64, u64);
extern u8 g_rip_142CCC020;
extern u8 g_rip_1431A53C0;
extern u8 g_rip_1431A53C8;
u64 F_14027C020_sub_14163BE80(u64, u64, u64, u64);
u64 F_14027DB70_sub_14163BE80(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14163BE80(u64, u64, u64, u64);
u64 F_140590440_sub_14163BE80(u64, u64, u64, u64);
u64 F_1408860C0_sub_14163BE80(u64, u64, u64, u64);
u64 F_1410D8D30_sub_14163BE80(u64, u64, u64, u64);
u64 F_1411067E0_sub_14163BE80(u64, u64, u64, u64);
u64 F_1412686F0_sub_14163BE80(u64, u64, u64, u64);
u64 F_1412CD830_sub_14163BE80(u64, u64, u64, u64);
u64 F_14164F8D0_sub_14163BE80(u64, u64, u64, u64);

u64 sub_141603F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u16*)(rcx + 0x54) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141607F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A3688));
    rdx = (u64)((u64)(&g_rip_1431A368C));
    *(u16*)(rdx + rax*4) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0xcccccccdULL);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A3688));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(&g_rip_1431A3688) = (u16)((u32)(rcx));
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141607FC3;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141607FC3;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)(u32)(0x10ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x58ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x58ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x58ULL)); sf = ((u8)((((u8)(rax)) - (0x58ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141607FC9;
    L_141607FC3:;
    r8 = (u64)(u32)(0xaULL);
    L_141607FC9:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    rax = F_140527928_sub_141607F70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_14161A280_sub_141607F70(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141613BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(&g_rip_143172E3C));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141613C9B;
    r8 = (u64)(*(u16*)(&g_rip_1431A4360));
    rax = (u64)(*(u16*)(&g_rip_1431A4368));
    rdx = (u64)(rax + rax*2);
    r10 = (u64)(r8 + rdx*8);
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141613C9B;
    rdx = (u64)(*(u16*)(rcx));
    L_141613C10:;
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141613C2E;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141613C3C;
    L_141613C2E:;
    r8 = (u64)(((r8) + (0x18ULL)));
    zf = ((u64)(((r8) + (0x18ULL))) == 0); sf = ((u64)(((r8) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141613C10;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141613C3C:;
    r9 = (u64)(u32)((((u32)(r9)) - (1ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(1ULL)); cf = ((u32)((u32)(r9)) < (u32)(1ULL)); sf = ((u32)((((u32)(r9)) - (1ULL))) >> (31)) & 1; of = 0;
    *(u16*)(&g_rip_143172E3C) = (u16)((u32)(r9));
    if (!zf) goto L_141613C9B;
    rdx = (u64)(u32)(*(u8*)(&g_rip_143171A71));
    rcx = (u64)((u64)(&g_rip_143173110));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_14160C9E0_sub_141613BD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141613C96;
    rcx = (u64)(u32)(rax - 1);
    r8 = (u64)(rcx + rcx*2);
    rcx = (u64)(*(u16*)(&g_rip_1431A4368));
    rax = (u64)((u64)(&g_rip_143172E50));
    rdx = (u64)(u32)((u32)(rcx));
    *(u16*)(rax + r8*8) = (u16)(rcx);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141094D60_sub_141613BD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431A4368));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141094DB0_sub_141613BD0(rcx, rdx, r8, r9);
    L_141613C96:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141613C9B:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141613CC0_sub_141613BD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141614B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xcf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xcf0ULL)); cf = ((u64)(rsp) < (u64)(0xcf0ULL)); sf = ((u64)(((rsp) - (0xcf0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rax = F_1415DC9E0_sub_141614B80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_141483AB0_sub_141614B80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0x100ULL);
    rax = F_1417C9EC0_sub_141614B80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0xe10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141614BCD;
    rax = (u64)(u32)(0x91a2b3c5ULL);
    rcx = (u64)((u64)(&g_rip_1427F8320));
    rax = (u64)((u32)rax * (u32)((u32)(rdi))); rdx = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) >> (0xbULL)));
    zf = ((u32)((((u32)(rbx)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141614BEF;
    L_141614BCD:;
    rax = (u64)(u32)(0x88888889ULL);
    rcx = (u64)((u64)(&g_rip_1427F8340));
    rax = (u64)((u32)rax * (u32)((u32)(rdi))); rdx = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) >> (5ULL)));
    zf = ((u32)((((u32)(rbx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x384ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141614BEF;
    rcx = (u64)((u64)(&g_rip_1427F8360));
    L_141614BEF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141614B80(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    r9 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0xbb8ULL);
    rcx = (u64)(rsp + 0x130);
    rax = F_14020BF90_sub_141614B80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x130);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_141614B80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xd00));
    rsp = (u64)(((rsp) + (0xcf0ULL)));
    zf = ((u64)(((rsp) + (0xcf0ULL))) == 0); sf = ((u64)(((rsp) + (0xcf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1416155A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rdx);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141615603;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431A3720));
    rax = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416155F2;
    r9 = (u64)(*(u16*)(&g_rip_1431A3728));
    rdx = (u64)(r9 + 0xa4);
    L_1416155E0:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416155F7;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(((rdx) + (0x160ULL)));
    zf = ((u64)(((rdx) + (0x160ULL))) == 0); sf = ((u64)(((rdx) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1416155E0;
    L_1416155F2:;
    rcx = (u64)(rdi);
    goto L_141615653;
    L_1416155F7:;
    rcx = (u64)(((long long)(rax) * (long long)(0x160ULL)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141615653;
    L_141615603:;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431A3720)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u32)(rdi));
    if ((cf || zf)) goto L_141615710;
    L_141615611:;
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    r8 = (u64)(u32)(0x7fffffffULL);
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rax) * (long long)(0x160ULL)));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14020B4F0_sub_1416155A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141615649;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431A3720)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141615611;
    goto L_141615710;
    L_141615649:;
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    L_141615653:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141615710;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0xb8) = (u16)(rdi);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0xa8) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x24) = (u8)(0ULL);
    *(u16*)(rsp + 0xc0) = (u16)(0ULL);
    *(u16*)(rsp + 0xc8) = (u16)(rdi);
    *(u16*)(rsp + 0xd0) = (u16)(1ULL);
    *(u16*)(rsp + 0xd4) = (u16)(1ULL);
    *(u16*)(rsp + 0xd8) = (u16)(0ULL);
    *(u8*)(rsp + 0xda) = (u8)(0ULL);
    *(u16*)(rsp + 0x15a) = (u16)(0ULL);
    *(u16*)(rsp + 0x160) = (u16)(rdi);
    *(u16*)(rsp + 0x168) = (u16)(rdi);
    *(u16*)(rsp + 0x170) = (u16)(rdi);
    *(u16*)(rsp + 0x178) = (u16)(rdi);
    rax = F_1416044F0_sub_1416155A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xb8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141615710;
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rdx = (u64)((u64)(&g_rip_142C2E548));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416155A0(rcx, rdx, r8, r9);
    L_141615710:;
    r11 = (u64)(rsp + 0x180);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141614C40_sub_1416155A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416169FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x44) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rbx + 0x54) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rbx + 0x64) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(rbx + 0x74) = (u16)(xmm[1]);
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(rcx + 8) = (u16)(r15);
    *(u16*)(rcx + 0x10) = (u16)(r15);
    rax = F_14161ABA0_sub_1416169FE(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x9c));
    return rax;
}

u64 sub_141618000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u8)(rdx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1424CCB10_sub_141618000(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_141618000(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141618540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14161868D;
    r10 = (u64)(*(u16*)(rsp + 0x38));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14161868D;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x18));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416185B5;
    r8 = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1416185A8;
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14161859A;
    L_141618590:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141618590;
    L_14161859A:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_1416185B5;
    L_1416185A8:;
    *(u16*)(rcx + 0x18) = (u16)(8ULL);
    r8 = (u64)(u32)(8ULL);
    L_1416185B5:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rsi = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416185C9;
    rsi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1416185C9:;
    r14 = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rcx + 8) = (u16)(rbp);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416185FE;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(rbp + 8);
    rcx = (u64)(((long long)(rax) * (long long)(0x4cULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_141618540(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_1416185FE:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141618671;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rsi = (u64)(u32)(*(u16*)(rbx)); }
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14161865B;
    r8 = (u64)(rbp);
    L_141618610:;
    xmm[0] = (u64)(*(u16*)(r8 + r14));
    rdx = (u64)(*(u16*)(rbx + 8));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + r14 + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 + r14 + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + r14 + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 + r14 + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + r14 + 0x48));
    r8 = (u64)(((r8) + (0x4cULL)));
    zf = ((u64)(((r8) + (0x4cULL))) == 0); sf = ((u64)(((r8) + (0x4cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x48) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141618610;
    L_14161865B:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E4C8));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141618540(rcx, rdx, r8, r9);
    L_141618671:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14161868D:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx) = (u16)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14161A6A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rbp - 0x48) = (u16)(r14);
    rbx = (u64)(rdi);
    *(u8*)(rbp - 0x38) = (u8)(0ULL);
    return rax;
}

u64 sub_14161AF8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14161BCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4654)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return F_1406D23C0_sub_14161BCF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141626700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 - 0x73)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 - 0x73)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 - 0x73)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) - ((u8)(r15))));
    zf = ((u8)((u8)(r15)) == (u8)((u8)(r15))); cf = ((u8)((u8)(r15)) < (u8)((u8)(r15))); sf = ((u8)((((u8)(r15)) - ((u8)(r15)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x1c2cee8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1c2cee8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1c2cee8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x28);
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r8 = (u64)(rax + 0x28);
    r9 = (u64)(u32)((u32)(rdx));
    if (zf) { r8 = (u64)(r12); }
    rax = F_1408CA9B0_sub_141626700(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0xa0));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + (0x5eULL)));
    zf = ((u8)((((u8)(rsi)) + (0x5eULL))) == 0); sf = ((u8)((((u8)(rsi)) + (0x5eULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(u32)((u8)(rsi));
    if (zf) goto L_141626783;
    *(u16*)(&g_rip_1431A4500) = (u16)((*(u16*)(&g_rip_1431A4500)) + 1); zf = ((u16)(*(u16*)(&g_rip_1431A4500)) == 0);
    rax = F_14109AAE0_sub_141626700(rcx, rdx, r8, r9);
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141626783:;
    *(u16*)(&g_rip_1431A4504) = (u16)((*(u16*)(&g_rip_1431A4504)) + 1); zf = ((u16)(*(u16*)(&g_rip_1431A4504)) == 0);
    rax = F_14109AB10_sub_141626700(rcx, rdx, r8, r9);
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141626FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x48);
    if (!cf) { rax = (u64)(rcx); }
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1416270E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431A47F0));
    xmm[0] = (u64)(*(u16*)(rax + 0x58));
    return rax;
    return rax;
}

u64 sub_141628930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rax = (u64)((u64)(&g_rip_1431A4680));
    rbp = (u64)((long long)(i32)((u32)(rcx)));
    xmm[6] = (u64)(xmm[2]);
    rdx = (u64)(((long long)(rbp) * (long long)(0x1cULL)));
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[1]);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141628966;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141628A1E;
    L_141628966:;
    *(u16*)(rdx) = (u16)(xmm[7]);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rdx + 4) = (u16)(xmm[6]);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    rax = F_1416296E0_sub_141628930(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141628A16;
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_1416289B0:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14189EF40_sub_141628930(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416289D3;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    xmm[2] = (u64)(xmm[6]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[7]);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    L_1416289D3:;
    rcx = (u64)(*(u16*)(rdi));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141628A30;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141628A04;
    L_1416289F0:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141628A30;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1416289F0;
    L_141628A04:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416289B0;
    L_141628A09:;
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    L_141628A16:;
    rdi = (u64)(*(u16*)(rsp + 0x88));
    L_141628A1E:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141628A30:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u8 _a = (u8)(*(u8*)(rax + 0x326)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141628A04;
    rax = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141628A4B;
    rdi = (u64)(*(u16*)(rcx));
    rax = (u64)(rdi);
    L_141628A4B:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141628A74;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141628A74;
    L_141628A60:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141628A30;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141628A60;
    L_141628A74:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141628A30;
    goto L_141628A09;
    return rax;
}

u64 sub_14162A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdi + 1);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14131A330_sub_14162A490(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_141317830_sub_14162A490(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162A4BA;
    rax = F_14140FC40_sub_14162A490(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    L_14162A4BA:;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(0xffffffffULL);
    *(u16*)(rbx + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x14) = (u16)(rdi);
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14162A860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r9);
    L_14162A870:;
    rcx = (u64)(rax + rax*2);
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = (u64)(*(u16*)(r11 + 0x28));
    xmm[0] = (u64)(*(u16*)(rax + rcx*8));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(u32)(*(u8*)(rax + rcx*8 + 0x10));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rax*8) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r9));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r11 + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14162A870;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141099870_sub_14162A860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162AA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x73) = (u16)(((*(u16*)(rbp - 0x73)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp - 0x73)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x73)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_14162AA1D;
    L_14162AA15:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162AA50;
    rsi = (u64)(u32)((u32)(r13));
    L_14162AA1D:;
    r8 = (u64)(u32)(0x20ULL);
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rsi = (u64)(((rsi) + (*(u16*)(rax))));
    zf = ((u64)(((rsi) + (*(u16*)(rax)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rax)))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    rcx = (u64)(rsi);
    rax = F_1404FFC70_sub_14162AA10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162AA67;
    xmm[0] = (u64)(*(u16*)(rsi));
    r12 = (u64)(u32)((((u32)(r12)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r12)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r12)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    goto L_14162AA67;
    L_14162AA50:;
    rcx = (u64)(rdi);
    rax = F_14162A610_sub_14162AA10(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14162A460_sub_14162AA10(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(&g_rip_1431A4800));
    L_14162AA67:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((1ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((1ULL) & 31)) & 31))));
    rbp = (u64)(((rbp) + (0x38ULL)));
    zf = ((u64)(((rbp) + (0x38ULL))) == 0); sf = ((u64)(((rbp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14162AA15;
    rcx = (u64)(u32)((u32)(r12));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14162ADD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x78) = (u8)((u8)(rbx));
    rax = F_1402BC910_sub_14162ADD0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x90));
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14162AEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)((u64)(&g_rip_1431A49F4));
    L_14162AEB0:;
    { u16 _r = (u16)(*(u16*)(&g_rip_1431A4800)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162B006;
    { u16 _a = (u16)(*(u16*)(rdi - 4)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14162B006;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162AED5;
    { u16 _a = (u16)(*(u16*)(rdi + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14162B016;
    L_14162AED5:;
    rcx = (u64)(rdi - 0x14);
    rax = F_14162A610_sub_14162AEA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x74);
    rdx = (u64)(rdi);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7300));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x74) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)((u32)(rax));
    *(u16*)(rbp - 4) = (u16)((u16)(rax));
    *(u8*)(rbp - 2) = (u8)(1ULL);
    *(u16*)(rbp) = (u16)((u32)(rax));
    *(u8*)(rbp + 4) = (u8)((u8)(rax));
    *(u16*)(rbp + 8) = (u16)((u32)(rax));
    rax = F_141596610_sub_14162AEA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi - 0x14));
    rdx = (u64)(u32)(*(u16*)(r12));
    r9 = (u64)(rbp + 0x58);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD3220));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rax = F_1408634B0_sub_14162AEA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162AFB0;
    rcx = (u64)(rax);
    rax = F_14162A150_sub_14162AEA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    goto L_14162AFB4;
    L_14162AFB0:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x70));
    L_14162AFB4:;
    rax = (u64)(*(u16*)(r15));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162B001;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_14140F1E0_sub_14162AEA0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xc) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x71fULL);
    rax = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(u32)(r9 - 1);
    rcx = (u64)(*(u16*)(rax + 0x1b8));
    rax = F_141315B70_sub_14162AEA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi - 4));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rdi + 0x14) = (u16)(rax);
    *(u16*)(rdi + 0x1c) = (u16)((u32)(r14));
    rax = F_141285240_sub_14162AEA0(rcx, rdx, r8, r9);
    L_14162B001:;
    rbx = (u64)(u32)(*(u16*)(rbp + 0x50));
    goto L_14162B016;
    L_14162B006:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14162B016;
    rcx = (u64)(rdi - 0x14);
    rax = F_14162A610_sub_14162AEA0(rcx, rdx, r8, r9);
    L_14162B016:;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rsi = (u64)(u32)((((u32)((u32)(rsi)) << ((1ULL) & 31)) | ((u32)((u32)(rsi)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (4ULL)));
    zf = ((u64)(((r12) + (4ULL))) == 0); sf = ((u64)(((r12) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (8ULL)));
    zf = ((u64)(((r15) + (8ULL))) == 0); sf = ((u64)(((r15) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14162AEB0;
    rbx = (u64)(*(u16*)(rsp + 0x160));
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_14162B050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*8) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_14162C880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C455E0_sub_14162C880(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x44);
    rcx = (u64)(rsp + 0x90);
    rax = F_141C46A00_sub_14162C880(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x90));
    rdx = (u64)(rsp + 0x40);
    rax = F_141C466B0_sub_14162C880(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    r9 = (u64)(rsp + 0x60);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x40));
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x68));
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    rax = F_14162ECC0_sub_14162C880(rcx, rdx, r8, r9);
    rax = F_141863F10_sub_14162C880(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14162CBAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x23c8ffc8) = (u8)(((*(u8*)(rbx + 0x23c8ffc8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x23c8ffc8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x23c8ffc8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(((*(u16*)(rbp - 8)) << (0x83ULL)));
    zf = ((u16)(((*(u16*)(rbp - 8)) << (0x83ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 8)) << (0x83ULL))) >> (15)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rax + 1) = (u16)(((*(u16*)(rax + 1)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rax + 1)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rax + 1)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    if (cf) { rcx = (u64)(u32)((u32)(rax)); }
    goto L_14162CBCD;
    rcx = (u64)(u32)(0x20ULL);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rcx));
    L_14162CBCD:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rbx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162CBDF;
    rbx = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_14162CBDF:;
    r14 = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rdi + 0x58) = (u16)(r15);
    *(u16*)(rdi + 0x60) = (u16)((u32)(rbx));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162CC11;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_14162CBAF(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x58) = (u16)(rax);
    L_14162CC11:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162CC5D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rbx = (u64)(u32)(*(u16*)(rdi + 0x50)); }
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162CC47;
    r8 = (u64)(r15);
    r9 = (u64)(u32)((u32)(rbx));
    L_14162CC30:;
    rax = (u64)(*(u16*)(r8 + r14));
    r8 = (u64)(r8 + 8);
    rdx = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(r8 + rdx - 8) = (u16)(rax);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14162CC30;
    L_14162CC47:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2EB40));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14162CBAF(rcx, rdx, r8, r9);
    L_14162CC5D:;
    r14 = (u64)(u32)((u32)(r15));
    *(u16*)(rdi + 0x50) = (u16)((u32)(rsi));
    { u16 _a = (u16)(*(u16*)(r13 + 0x60)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141630CC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_141630CC1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141630D03;
    xmm[0] = (u64)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141630D03:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    return rax;
}

u64 sub_141630D32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14071CB80_sub_141630D32(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    return rax;
}

u64 sub_1416368E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xd3ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xd3ULL) & 7)) & 7))));
    rax = F_1409BC090_sub_1416368E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1416369A0));
    rax = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0xd8));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xe8));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xf8));
    *(u16*)(rsp + 0x88) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x100));
    *(u8*)(rsp + 0x38) = (u8)((u8)(rax));
    rax = (u64)(rsp + 0xb0);
    *(u8*)(rsp + 0x30) = (u8)(0x24ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    rax = F_1417F8F90_sub_1416368E0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14163BCF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xceULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xceULL) & 7)) & 7))));
    rax = F_140590520_sub_14163BCF9(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A2C230_sub_14163BCF9(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BD70;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(rsp + 0x78);
    r8 = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1410DBB30_sub_14163BCF9(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BD70;
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BD63;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rcx = (u64)(rsi);
    rax = F_14058F7F0_sub_14163BCF9(rcx, rdx, r8, r9);
    goto L_14163BD78;
    L_14163BD63:;
    xmm[1] = (u64)(0);
    rcx = (u64)(rsi);
    rax = F_14058F7F0_sub_14163BCF9(rcx, rdx, r8, r9);
    goto L_14163BD78;
    L_14163BD70:;
    rcx = (u64)(rsi);
    rax = F_14058F7D0_sub_14163BCF9(rcx, rdx, r8, r9);
    L_14163BD78:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14163BD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A52D0));
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163BDBB;
    rax = F_14058F7D0_sub_14163BD90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_14163BD90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163BDBB:;
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_14163BD90(rcx, rdx, r8, r9);
    rax = F_1412686F0_sub_14163BD90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BE23;
    rax = (u64)(*(u16*)(rax + 0x188));
    r9 = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC8FB0));
    rdx = (u64)(u32)(*(u8*)(rax + 0xb5));
    rax = F_1408634B0_sub_14163BD90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BE23;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x10)));
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BE2A;
    rdx = (u64)(rax + rcx);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_14163BD90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163BE23:;
    rdx = (u64)((u64)(&g_rip_1427FB570));
    L_14163BE2A:;
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_14163BD90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14163BE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(rcx);
    rax = F_140590440_sub_14163BE80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1412686F0_sub_14163BE80(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BF8D;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BEB1;
    rcx = (u64)(rax);
    rax = F_1412CD830_sub_14163BE80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BF8D;
    L_14163BEB1:;
    rbp = (u64)(u32)(*(u16*)(&g_rip_1431A53C0));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BF79;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    L_14163BED0:;
    rax = (u64)(*(u16*)(&g_rip_1431A53C8));
    r15 = (u64)(u32)(rbp - 1);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r15*8));
    rax = F_14164F8D0_sub_14163BE80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CCC020));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1408860C0_sub_14163BE80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BF5A;
    rdx = (u64)(r14);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1410D8D30_sub_14163BE80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163BF66;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1411067E0_sub_14163BE80(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14163BF5A;
    L_14163BF22:;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rax = F_14027C020_sub_14163BE80(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14163BF52;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rax = F_14027DB70_sub_14163BE80(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1412CD830_sub_14163BE80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14163BF66;
    L_14163BF52:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsp + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14163BF22;
    L_14163BF5A:;
    rbp = (u64)(u32)((u32)(r15));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163BED0;
    L_14163BF66:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163BF8D;
    L_14163BF79:;
    rcx = (u64)(r14);
    rax = F_1412CD830_sub_14163BE80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BF8D;
    rbp = (u64)(u32)(*(u16*)(&g_rip_1431A53C0));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    L_14163BF8D:;
    rcx = (u64)(u32)((u32)(rbp));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    rcx = (u64)(r12);
    rax = F_14058F7F0_sub_14163BE80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142D23BE0;
u64 F_14160D080_sub_141603D60(u64, u64, u64, u64);
u64 F_14161ABA0_sub_141603F3E(u64, u64, u64, u64);
u64 F_14084C0E0_sub_141605508(u64, u64, u64, u64);
u64 F_140863340_sub_141605508(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141605555(u64, u64, u64, u64);
u64 F_140777A40_sub_1416056EB(u64, u64, u64, u64);
u64 F_140777A40_sub_1416057A9(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14160593A(u64, u64, u64, u64);
u64 F_1407A5020_sub_14160593A(u64, u64, u64, u64);
u64 F_1407D7790_sub_141605BA7(u64, u64, u64, u64);
u64 F_14020AD90_sub_141605E8B(u64, u64, u64, u64);
u64 F_14020B8F0_sub_141605F94(u64, u64, u64, u64);
u64 F_1406E4BC0_sub_141605F94(u64, u64, u64, u64);
u64 F_14020B8F0_sub_1416060A3(u64, u64, u64, u64);
u64 F_14020B960_sub_1416060A3(u64, u64, u64, u64);
u64 F_14020BBB0_sub_1416060A3(u64, u64, u64, u64);
u64 F_14160F380_sub_1416060A3(u64, u64, u64, u64);
extern u8 g_rip_14317319C;
extern u8 g_rip_142779E20;
extern u8 g_rip_142D21A60;
u64 F_1408A4AE0_sub_1416068E0(u64, u64, u64, u64);
u64 F_141606924_sub_1416068E0(u64, u64, u64, u64);
extern u8 g_rip_142BB5030;
u64 F_14020ACA0_sub_141607ED0(u64, u64, u64, u64);
u64 F_14020B8F0_sub_141607ED0(u64, u64, u64, u64);
extern u8 g_rip_1427F8CC8;
u64 F_14020BF90_sub_141608470(u64, u64, u64, u64);
u64 F_140962600_sub_141608470(u64, u64, u64, u64);
extern u8 g_rip_142BB52E0;
extern u8 g_rip_141613CA0;
extern u8 g_rip_143171A72;
u64 F_1409BC090_sub_141608D08(u64, u64, u64, u64);
extern u8 g_rip_1427F8DF8;
u64 F_14020BF90_sub_141609CFC(u64, u64, u64, u64);
u64 F_14020C130_sub_141609CFC(u64, u64, u64, u64);
u64 F_1416064E0_sub_141609CFC(u64, u64, u64, u64);
u64 F_14099C640_sub_14160AABB(u64, u64, u64, u64);
u64 F_1864A251A_sub_14160B006(u64, u64, u64, u64);
u64 F_14161AE50_sub_14160BBE0(u64, u64, u64, u64);
u64 F_14160D380_sub_14160D480(u64, u64, u64, u64);
u64 F_14160D410_sub_14160D480(u64, u64, u64, u64);
extern u8 g_rip_1427F6EC1;
extern u8 g_rip_142BE6368;
extern u8 g_rip_142BE6369;
u64 F_14020ACA0_sub_14160DD15(u64, u64, u64, u64);
extern u8 g_rip_141614B80;
extern u8 g_rip_1427F92E8;
extern u8 g_rip_142D23BE8;
extern u8 g_rip_142D23BF0;
extern u8 g_rip_142D23BF4;
extern u8 g_rip_1431A4378;
u64 F_140209E60_sub_14160DDC0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14160DDC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14160DDC0(u64, u64, u64, u64);
u64 F_140216EA0_sub_14160DDC0(u64, u64, u64, u64);
u64 F_14021CE40_sub_14160DDC0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14160DDC0(u64, u64, u64, u64);
u64 F_1409BA5E0_sub_14160DDC0(u64, u64, u64, u64);
u64 F_1409BA610_sub_14160DDC0(u64, u64, u64, u64);
u64 F_1411CDFC0_sub_14160DDC0(u64, u64, u64, u64);
u64 F_14160D120_sub_14160DDC0(u64, u64, u64, u64);
u64 F_14160E1FD_sub_14160DDC0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14160DFD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14160E0AC(u64, u64, u64, u64);
extern u8 g_rip_142BB5228;
u64 F_1401FE710_sub_14160F8BB(u64, u64, u64, u64);
u64 F_1404E9310_sub_14160F8BB(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14160F8BB(u64, u64, u64, u64);
u64 F_14160F9B3_sub_14160F8BB(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14160F96D(u64, u64, u64, u64);
u64 F_140590520_sub_14160FDB0(u64, u64, u64, u64);
extern u8 g_rip_1425E1D0C;
u64 F_14020AD90_sub_141610509(u64, u64, u64, u64);
u64 F_142375580_sub_141612F7F(u64, u64, u64, u64);
u64 F_1423755E0_sub_141612F7F(u64, u64, u64, u64);
u64 F_145D5FA48_sub_1416130BB(u64, u64, u64, u64);
extern u8 g_rip_1427F91F8;
u64 F_140962600_sub_1416130D0(u64, u64, u64, u64);
u64 F_141603930_sub_1416130D0(u64, u64, u64, u64);
u64 F_14020BF90_sub_1416138A0(u64, u64, u64, u64);
u64 F_1416064E0_sub_1416138A0(u64, u64, u64, u64);
u64 F_1416138E8_sub_1416138A0(u64, u64, u64, u64);
u64 F_141605E40_sub_141614550(u64, u64, u64, u64);
u64 F_141617A80_sub_141614550(u64, u64, u64, u64);
u64 F_14020BBB0_sub_14161479A(u64, u64, u64, u64);
extern u8 g_rip_142C2E1B0;
extern u8 g_rip_1427C85F0;
extern u8 g_rip_1427F90A0;
extern u8 g_rip_1427F90B0;
extern u8 g_rip_1427F90C0;
extern u8 g_rip_1427F90D8;
extern u8 g_rip_1427F90E0;
u64 F_14050E884_sub_1416158C9(u64, u64, u64, u64);
u64 F_1416159A1_sub_1416158C9(u64, u64, u64, u64);
extern u8 g_rip_1427F90F8;
u64 F_14050E884_sub_14161597B(u64, u64, u64, u64);
u64 F_1416159A1_sub_14161597B(u64, u64, u64, u64);
u64 F_140A5A610_sub_141615B30(u64, u64, u64, u64);
u64 F_14118DF40_sub_141615B30(u64, u64, u64, u64);
u64 F_141483AB0_sub_141615B30(u64, u64, u64, u64);
u64 F_1402AF400_sub_141615C60(u64, u64, u64, u64);
extern u8 g_rip_1427F8450;
extern u8 g_rip_1427F8460;
extern u8 g_rip_1427F8464;
extern u8 g_rip_1427F8468;
extern u8 g_rip_1427F8480;
extern u8 g_rip_1427F8488;
extern u8 g_rip_142CE18B0;
u64 F_14020C130_sub_141616DAD(u64, u64, u64, u64);
u64 F_1408634B0_sub_141616DAD(u64, u64, u64, u64);
u64 F_1411CBA00_sub_141616DAD(u64, u64, u64, u64);
extern u8 g_rip_143171AA0;
extern u8 g_rip_143171AE8;
u64 F_1411CBA00_sub_141616F9D(u64, u64, u64, u64);
extern u8 g_rip_1431A3858;
u64 F_1411CBA00_sub_1416170E0(u64, u64, u64, u64);
extern u8 g_rip_1427F8928;
u64 F_1402BC910_sub_141617B49(u64, u64, u64, u64);
u64 F_141617EFE_sub_141617B49(u64, u64, u64, u64);
u64 F_141617F0B_sub_141617B49(u64, u64, u64, u64);
u64 F_1424CB420_sub_141617B49(u64, u64, u64, u64);
u64 F_1424CB570_sub_141617B49(u64, u64, u64, u64);
extern u8 g_rip_1427F89A0;
extern u8 g_rip_1427F89C0;
extern u8 g_rip_1427F89E8;
extern u8 g_rip_1427F8A10;
extern u8 g_rip_1427F8A38;
extern u8 g_rip_1427F8A68;
u64 F_14020C130_sub_141618AA0(u64, u64, u64, u64);
u64 F_140962600_sub_141618AA0(u64, u64, u64, u64);
u64 F_141618BA2_sub_141618AA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141619FD0(u64, u64, u64, u64);
u64 F_1413E3260_sub_14161A0F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14161A763(u64, u64, u64, u64);
u64 F_140527878_sub_14161A763(u64, u64, u64, u64);
extern u8 g_rip_142C2E670;
u64 F_14020AD90_sub_14161B440(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14161B580(u64, u64, u64, u64);
u64 F_14161B640_sub_14161B580(u64, u64, u64, u64);
extern u8 g_rip_14161B940;
u64 F_1406D2260_sub_14161B873(u64, u64, u64, u64);
u64 F_1406D2420_sub_14161B873(u64, u64, u64, u64);
extern u8 g_rip_14161B810;
u64 F_1406D18E0_sub_14161BA10(u64, u64, u64, u64);
u64 F_1406D2420_sub_14161BA10(u64, u64, u64, u64);
extern u8 g_rip_142C2E671;
extern u8 g_rip_142BB5760;
extern u8 g_rip_142BB5770;
extern u8 g_rip_142C2E6D0;
extern u8 g_rip_142C2E6D1;
u64 F_14020ACA0_sub_141626587(u64, u64, u64, u64);
u64 F_141626654_sub_141626587(u64, u64, u64, u64);
extern u8 g_rip_1431A4650;
u64 F_1416271D0_sub_141627030(u64, u64, u64, u64);
extern u8 g_rip_141625BF0;
extern u8 g_rip_1427F4044;
extern u8 g_rip_1427F98C0;
extern u8 g_rip_1427F98E8;
extern u8 g_rip_141625C50;
extern u8 g_rip_1425E52CC;
extern u8 g_rip_1427F9900;
extern u8 g_rip_1427F9940;
extern u8 g_rip_1427F9960;
extern u8 g_rip_1427F99B8;
extern u8 g_rip_1427F99E0;
extern u8 g_rip_1431A46E8;
u64 F_1406CCE40_sub_141627C50(u64, u64, u64, u64);
extern u8 g_rip_1425F6438;
extern u8 g_rip_14277ACDC;
extern u8 g_rip_1427F9A18;
extern u8 g_rip_1427F9A28;
extern u8 g_rip_1427F9A30;
extern u8 g_rip_1427F9A88;
extern u8 g_rip_1427F9AA0;
extern u8 g_rip_1427F9AD8;
extern u8 g_rip_1431A46F0;
extern u8 g_rip_1431A46F8;
extern u8 g_rip_1431A4700;
u64 F_1406CCE40_sub_141627CF0(u64, u64, u64, u64);
extern u8 g_rip_1425E8E40;
extern u8 g_rip_1425F643C;
extern u8 g_rip_1427F9C00;
extern u8 g_rip_1427F9C20;
extern u8 g_rip_1427F9C34;
extern u8 g_rip_1427F9C38;
extern u8 g_rip_1427F9C70;
extern u8 g_rip_1431A4718;
extern u8 g_rip_1431A4728;
extern u8 g_rip_1431A4730;
u64 F_1406CCE40_sub_141627E40(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E7280;
u64 F_14020AD90_sub_1416298BA(u64, u64, u64, u64);
u64 F_141629A9B_sub_141629A54(u64, u64, u64, u64);
u64 F_1409FDD60_sub_141629A90(u64, u64, u64, u64);
u64 F_14073C8D0_sub_14162A200(u64, u64, u64, u64);
u64 F_140863340_sub_14162A200(u64, u64, u64, u64);
extern u8 g_rip_1431A4A08;
u64 F_141317830_sub_14162A4F0(u64, u64, u64, u64);
u64 F_14131A0E0_sub_14162A4F0(u64, u64, u64, u64);
u64 F_14131A330_sub_14162A4F0(u64, u64, u64, u64);
u64 F_141303F40_sub_14162A714(u64, u64, u64, u64);
extern u8 g_rip_1431A49E0;
extern u8 g_rip_142C2E840;
u64 F_14020ACA0_sub_14162B0D0(u64, u64, u64, u64);
u64 F_14026CF60_sub_14162B0D0(u64, u64, u64, u64);
extern u8 g_rip_142C2EC18;
u64 F_14020AD90_sub_14162B470(u64, u64, u64, u64);
u64 F_14162EF60_sub_14162B470(u64, u64, u64, u64);
u64 F_140794FC0_sub_14162B740(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14162B7E3(u64, u64, u64, u64);
u64 F_140794FC0_sub_14162B847(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14162B97B(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162B97B(u64, u64, u64, u64);
u64 F_140863340_sub_14162B97B(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162BC60(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14162BDA7(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162BDA7(u64, u64, u64, u64);
u64 F_140863340_sub_14162BDA7(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162BF61(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162C034(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162C074(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162C172(u64, u64, u64, u64);
u64 F_140863340_sub_14162C172(u64, u64, u64, u64);
u64 F_14162C15C_sub_14162C172(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14162C1C4(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162C369(u64, u64, u64, u64);
u64 F_140863340_sub_14162C369(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14162C3B5(u64, u64, u64, u64);
u64 F_14079AF30_sub_14162C427(u64, u64, u64, u64);
extern u8 g_rip_142BB59D0;
extern u8 g_rip_142BB59F0;
extern u8 g_rip_142BB59F8;
extern u8 g_rip_142BB5A00;
u64 F_14162B4D0_sub_14162DBF5(u64, u64, u64, u64);
u64 F_14162DF5F_sub_14162DE5C(u64, u64, u64, u64);
u64 F_14162B470_sub_14162E640(u64, u64, u64, u64);
extern u8 g_rip_142C2EBD0;
extern u8 g_rip_1431A4C08;
u64 F_14020AD90_sub_14162EC4D(u64, u64, u64, u64);
extern u8 g_rip_142C2EAC0;
u64 F_1404FED80_sub_14162F63E(u64, u64, u64, u64);
u64 F_14027CD60_sub_14162FAA0(u64, u64, u64, u64);
u64 F_1407929C0_sub_14162FC00(u64, u64, u64, u64);
u64 F_140863340_sub_14162FC00(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14162FE22(u64, u64, u64, u64);
u64 F_14084B260_sub_141630161(u64, u64, u64, u64);
u64 F_140863340_sub_141630161(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1416301A9(u64, u64, u64, u64);
u64 F_140818EC0_sub_141630243(u64, u64, u64, u64);
u64 F_140818EC0_sub_141630321(u64, u64, u64, u64);
u64 F_140863340_sub_141630321(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141630369(u64, u64, u64, u64);
u64 F_14083B290_sub_141630415(u64, u64, u64, u64);
u64 F_140818EC0_sub_1416306B1(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1416306FA(u64, u64, u64, u64);
u64 F_140818EC0_sub_1416306FA(u64, u64, u64, u64);
u64 F_140863340_sub_1416306FA(u64, u64, u64, u64);
u64 F_140818EC0_sub_14163079C(u64, u64, u64, u64);
u64 F_1407E88F0_sub_141630884(u64, u64, u64, u64);
u64 F_140863340_sub_141630884(u64, u64, u64, u64);
u64 F_1407C6450_sub_14163097E(u64, u64, u64, u64);
u64 F_1407C6450_sub_141630B61(u64, u64, u64, u64);
u64 F_14071CB80_sub_141630B6F(u64, u64, u64, u64);
u64 F_FED03BE0_sub_141630B6F(u64, u64, u64, u64);
u64 F_14071CB80_sub_141630C7A(u64, u64, u64, u64);
u64 F_140863340_sub_141630C7A(u64, u64, u64, u64);
u64 F_14071CB80_sub_141630D70(u64, u64, u64, u64);
u64 F_18BE71CC2_sub_141630DBC(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141630EA7(u64, u64, u64, u64);
u64 F_14071CB80_sub_141630EA7(u64, u64, u64, u64);
extern u8 g_rip_1426C8CD8;
extern u8 g_rip_1427FB1A0;
extern u8 g_rip_1427FB1C8;
u64 F_14020C130_sub_1416347F0(u64, u64, u64, u64);
u64 F_140962600_sub_1416347F0(u64, u64, u64, u64);
u64 F_141634D50_sub_1416347F0(u64, u64, u64, u64);
extern u8 g_rip_142D16140;
u64 F_14020ACA0_sub_141635380(u64, u64, u64, u64);
u64 F_1416353B4_sub_141635380(u64, u64, u64, u64);
u64 F_14099E430_sub_141635E40(u64, u64, u64, u64);
u64 F_141A11480_sub_141637E40(u64, u64, u64, u64);
u64 F_14058F540_sub_1416386C6(u64, u64, u64, u64);
u64 F_14058F7D0_sub_1416386C6(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1416386C6(u64, u64, u64, u64);
extern u8 g_rip_1425EBDD8;
u64 F_14164F8D0_sub_141638B20(u64, u64, u64, u64);
extern u8 g_rip_1427FBC58;
extern u8 g_rip_142CCC3B0;
u64 F_14058F810_sub_141638B3F(u64, u64, u64, u64);
u64 F_1408634B0_sub_141638B3F(u64, u64, u64, u64);
u64 F_1412CD0A0_sub_141638B3F(u64, u64, u64, u64);
extern u8 g_rip_1427FB400;
extern u8 g_rip_1427FB408;
extern u8 g_rip_1427FB418;
extern u8 g_rip_1427FB424;
extern u8 g_rip_1431A52B0;
u64 F_14058F700_sub_141638C00(u64, u64, u64, u64);
u64 F_14058F7F0_sub_141638C00(u64, u64, u64, u64);
u64 F_14058F810_sub_141638C00(u64, u64, u64, u64);
u64 F_1416506B0_sub_141638C00(u64, u64, u64, u64);
u64 F_1416506B0_sub_14163A3C5(u64, u64, u64, u64);
u64 F_141650B10_sub_14163A520(u64, u64, u64, u64);
extern u8 g_rip_1427FB518;
extern u8 g_rip_1427FB548;
extern u8 g_rip_142BB5AA0;
u64 F_14058F100_sub_14163ABA0(u64, u64, u64, u64);
u64 F_1405904A0_sub_14163ABA0(u64, u64, u64, u64);
u64 F_140590520_sub_14163ABA0(u64, u64, u64, u64);
u64 F_140591120_sub_14163ABA0(u64, u64, u64, u64);
u64 F_1415D6720_sub_14163AD40(u64, u64, u64, u64);
u64 F_1415DC6B0_sub_14163AD40(u64, u64, u64, u64);
u64 F_14020AD90_sub_14163AF0C(u64, u64, u64, u64);
u64 F_1410C1700_sub_14163AF0C(u64, u64, u64, u64);
u64 F_1415D6720_sub_14163AF0C(u64, u64, u64, u64);
u64 F_141656670_sub_14163AF0C(u64, u64, u64, u64);
u64 F_141658D70_sub_14163AF0C(u64, u64, u64, u64);
u64 F_14058F540_sub_14163B37D(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14163BFB0(u64, u64, u64, u64);
u64 F_1412686F0_sub_14163BFB0(u64, u64, u64, u64);
u64 F_1412CD830_sub_14163BFB0(u64, u64, u64, u64);
u64 F_14164F8D0_sub_14163C379(u64, u64, u64, u64);

u64 sub_141603D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142D23BE0) = (u16)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(u32)(0xc22e4507ULL);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(rsi))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    rax = F_14160D080_sub_141603D60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_141603F3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + 0x74));
    rdx = (u64)(((rdx) + (0x88ULL)));
    zf = ((u64)(((rdx) + (0x88ULL))) == 0); sf = ((u64)(((rdx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x74) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) + (0x88ULL)));
    zf = ((u64)(((rcx) + (0x88ULL))) == 0); sf = ((u64)(((rcx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = F_14161ABA0_sub_141603F3E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0xa0));
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141603F6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xa483) = (u8)(((*(u8*)(rbx + 0xa483)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xa483)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xa483)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xa487) = (u8)(((*(u8*)(rcx + 0xa487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xa487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xa487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x48000000) = (u16)(((*(u16*)(rax + 0x48000000)) - ((u64)(long long)(-0x77LL))));
    zf = ((u16)(*(u16*)(rax + 0x48000000)) == (u16)((u64)(long long)(-0x77LL))); cf = ((u16)(*(u16*)(rax + 0x48000000)) < (u16)((u64)(long long)(-0x77LL))); sf = ((u16)(((*(u16*)(rax + 0x48000000)) - ((u64)(long long)(-0x77LL)))) >> (15)) & 1; of = 0;
    { u64 _xt = (u64)((u32)(rbp)); rbp = (u64)(u32)(*(u16*)(rax - 0x75000000)); *(u16*)(rax - 0x75000000) = (u16)(_xt); }
    *(u16*)(rax - 0x77000000) = (u16)(((*(u16*)(rax - 0x77000000)) ^ (0xffffff87ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x77000000)) ^ (0xffffff87ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77000000)) ^ (0xffffff87ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb4));
    *(u16*)(rdi + 0xb4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0xb8));
    *(u8*)(rdi + 0xb8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0xb9));
    *(u8*)(rdi + 0xb9) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0xba));
    *(u16*)(rdi + 0xba) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0xca));
    *(u16*)(rdi + 0xca) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xda));
    *(u16*)(rdi + 0xda) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0xea));
    *(u16*)(rdi + 0xea) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xfa));
    *(u16*)(rdi + 0xfa) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10a));
    *(u16*)(rdi + 0x10a) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x11a));
    *(u16*)(rdi + 0x11a) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x12a));
    *(u16*)(rdi + 0x12a) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rbx + 0x13a));
    *(u8*)(rdi + 0x13a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x13b));
    *(u8*)(rdi + 0x13b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x13c));
    *(u8*)(rdi + 0x13c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x13d));
    *(u8*)(rdi + 0x13d) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x140));
    *(u16*)(rdi + 0x140) = (u16)(rax);
    return rax;
}

u64 sub_14160406A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 1) = (u16)(((*(u16*)(rax + 1)) | (0ULL)));
    zf = ((u16)(((*(u16*)(rax + 1)) | (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 1)) | (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)(*(u16*)(rax + 1)); *(u16*)(rax + 1) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    xmm[0] = (u64)(*(u16*)(rbx + 0x150));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x150) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141604093(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx - 0x1f21d1d6) = (u8)((((u8)(*(u8*)(rbx - 0x1f21d1d6)) >> ((0x24ULL) & 7)) | ((u8)(*(u8*)(rbx - 0x1f21d1d6)) << ((8 - ((0x24ULL) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1416040A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0xa0) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xb0) = (u16)((u16)(rax));
    *(u8*)(rcx + 0xb2) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1416045F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x88ULL)));
    zf = ((u8)((((u8)(rax)) & (0x88ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfULL)));
    zf = ((u8)((((u8)(rax)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14160460E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x29));
    *(u8*)(rcx + 0x29) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2a));
    *(u8*)(rcx + 0x2a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2b));
    *(u8*)(rcx + 0x2b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2d));
    *(u8*)(rcx + 0x2d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2e));
    *(u8*)(rcx + 0x2e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2f));
    *(u8*)(rcx + 0x2f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x30));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x32));
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x33));
    *(u8*)(rcx + 0x33) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x34));
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x35));
    *(u8*)(rcx + 0x35) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x36));
    *(u8*)(rcx + 0x36) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x37));
    *(u8*)(rcx + 0x37) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x39));
    *(u8*)(rcx + 0x39) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1416046C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x42) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x43));
    *(u8*)(rcx + 0x43) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x44));
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x45));
    *(u8*)(rcx + 0x45) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x46));
    return rax;
}

u64 sub_1416046DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x46) = (u8)((u8)(r8));
    rax = (u64)(u32)(*(u8*)(rdx + 0x47));
    *(u8*)(rcx + 0x47) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x48));
    *(u8*)(rcx + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x49));
    *(u8*)(rcx + 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4a));
    *(u8*)(rcx + 0x4a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4b));
    *(u8*)(rcx + 0x4b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4c));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4d));
    *(u8*)(rcx + 0x4d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4e));
    *(u8*)(rcx + 0x4e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4f));
    *(u8*)(rcx + 0x4f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    *(u8*)(rcx + 0x50) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x51));
    *(u8*)(rcx + 0x51) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x52));
    *(u8*)(rcx + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x53));
    *(u8*)(rcx + 0x53) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x54));
    *(u8*)(rcx + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x55));
    *(u8*)(rcx + 0x55) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x56));
    *(u8*)(rcx + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x57));
    return rax;
}

u64 sub_141604756(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rcx + 0x57) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x58));
    *(u8*)(rcx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x59));
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5a));
    *(u8*)(rcx + 0x5a) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14160476E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u8*)(rdx + 0x5b));
    *(u8*)(rcx + 0x5b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5c));
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5d));
    *(u8*)(rcx + 0x5d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5e));
    *(u8*)(rcx + 0x5e) = (u8)((u8)(rax));
    return rax;
}

u64 sub_141604790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u8*)(rdx + 0x60));
    *(u8*)(rcx + 0x60) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x61));
    *(u8*)(rcx + 0x61) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x62));
    *(u8*)(rcx + 0x62) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x63));
    *(u8*)(rcx + 0x63) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x64));
    *(u8*)(rcx + 0x64) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x65));
    *(u8*)(rcx + 0x65) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x66));
    *(u8*)(rcx + 0x66) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x67));
    *(u8*)(rcx + 0x67) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x68));
    *(u8*)(rcx + 0x68) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x69));
    *(u8*)(rcx + 0x69) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6a));
    *(u8*)(rcx + 0x6a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6b));
    *(u8*)(rcx + 0x6b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6c));
    *(u8*)(rcx + 0x6c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6d));
    *(u8*)(rcx + 0x6d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6e));
    *(u8*)(rcx + 0x6e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6f));
    *(u8*)(rcx + 0x6f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x70));
    *(u8*)(rcx + 0x70) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x71));
    return rax;
}

u64 sub_141604810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x72));
    *(u8*)(rcx + 0x72) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x73));
    *(u8*)(rcx + 0x73) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x74));
    *(u8*)(rcx + 0x74) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x75));
    *(u8*)(rcx + 0x75) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x76));
    *(u8*)(rcx + 0x76) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x77));
    *(u8*)(rcx + 0x77) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x78));
    *(u8*)(rcx + 0x78) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x79));
    *(u8*)(rcx + 0x79) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x7a));
    *(u8*)(rcx + 0x7a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x7b));
    *(u8*)(rcx + 0x7b) = (u8)((u8)(rax));
    rbp = (u64)(rdx + 0x88);
    rax = (u64)(u32)(*(u8*)(rdx + 0x7c));
    rsi = (u64)(rcx + 0x88);
    *(u8*)(rcx + 0x7c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x7d));
    *(u8*)(rcx + 0x7d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x7e));
    *(u8*)(rcx + 0x7e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x7f));
    *(u8*)(rcx + 0x7f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x80));
    *(u8*)(rcx + 0x80) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14160547C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rsi + 0xe8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1416054BB(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_141605508(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14084C0E0_sub_141605508(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xd8));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14084C0E0_sub_141605508(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x28);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141605508(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14084C0E0_sub_141605508(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_141605555(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x168);
    rax = F_14022D4A0_sub_141605555(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x170));
    rcx = (u64)(*(u16*)(rdi + 0x168));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416055A3;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416055A3:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416055B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14160569B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    return rax;
}

u64 sub_1416056EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140777A40_sub_1416056EB(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140777A40_sub_1416056EB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141605795(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    return rax;
}

u64 sub_1416057A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140777A40_sub_1416057A9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416057E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rdx)) & (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) & (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_14160588E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x100))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x100))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14160593A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1407A5020_sub_14160593A(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x190);
    rax = F_14022D4A0_sub_14160593A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x198));
    rcx = (u64)(*(u16*)(rdi + 0x190));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14160598F;
    rax = (u64)(u32)(*(u16*)(rsi + 0xfc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14160598F:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    return rax;
}

u64 sub_141605A9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141605B94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141605BA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407D7790_sub_141605BA7(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    return rax;
}

u64 sub_141605BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rcx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_141605DE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x13) = (u16)(((*(u16*)(rbp + 0x13)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x13)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x13)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141605DF8;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141605DFF;
    L_141605DF8:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141605DFF:;
    *(u16*)(rcx) = (u16)(r8);
    return rax;
}

u64 sub_141605E8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 + 0x35);
    rax = F_14020AD90_sub_141605E8B(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141605ED6;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141605EB8;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141605EB8;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141605EBF;
    L_141605EB8:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141605EBF:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141605ED6:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141605F94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xd897) = (u8)(((*(u8*)(rbx + 0xd897)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xd897)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xd897)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x15c4edd4) = (u8)(((*(u8*)(rbp - 0x15c4edd4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x15c4edd4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x15c4edd4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((cf || zf)) goto L_141605FB5;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rdi + 0xd8);
    rax = F_1406E4BC0_sub_141605F94(rcx, rdx, r8, r9);
    L_141605FB5:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0xd8) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_14020B8F0_sub_141605F94(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xc0));
    return rax;
}

u64 sub_1416060A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020BBB0_sub_1416060A3(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BB5040));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14160F380_sub_1416060A3(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 0x30)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1416060E9;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B960_sub_1416060A3(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_14020B8F0_sub_1416060A3(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    L_1416060E9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + rax*4 + 0x3c) = (u16)((u32)(rbp));
    rax = (u64)(u32)(0xcccccccdULL);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141606300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    *(u8*)(r9 + rcx + 0x13b) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(&g_rip_14317319C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(r9 + rcx + 0x13c) = (u8)((u8)(rdx));
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rdx = (u64)(u32)(*(u8*)(rsp + 0x68));
    *(u8*)(r9 + rcx + 0x13d) = (u8)((u8)(rdx));
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rdx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r9 + rcx + 0x140) = (u16)(rdx);
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rdx = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_14160638A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x7fULL);
    r9 = (u64)(((long long)(rax) * (long long)(0x160ULL)));
    rax = (u64)(u32)(rdi + 1);
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(r9 + r11) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    L_1416063B0:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)(rbx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416063D0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1416063B0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1416063D0:;
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    r8 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r9 + rax + 0xa4) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    *(u16*)(r9 + rax + 0xb0) = (u16)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    return rax;
}

u64 sub_141606400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x7b38beff) = (u16)(((i32)(*(u16*)(rcx - 0x7b38beff)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(rcx - 0x7b38beff)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(rcx - 0x7b38beff)) >> ((u8)(rcx) & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rax) = (u16)(((*(u16*)(rax + rax)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax + rax)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax + rax)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    *(u8*)(r9 + rax + 0xb8) = (u8)((u8)(r14));
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    return rax;
}

u64 sub_141606421(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x8c884101ULL);
    *(u16*)(rcx + 0x48000000) = (u16)(((*(u16*)(rcx + 0x48000000)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rcx + 0x48000000)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x48000000)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A3728));
    return rax;
}

u64 sub_141606433(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7f) = (u16)(((*(u16*)(rax - 0x7f)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7f)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7f)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x49000000) = (u16)(((i32)(*(u16*)(rdx + 0x49000000)) >> (3ULL & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(rdx + 0x49000000)) >> (3ULL & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(rdx + 0x49000000)) >> (3ULL & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    L_141606440:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141606460;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141606440;
    *(u8*)(rcx) = (u8)((u8)(rdx));
    L_141606460:;
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    return rax;
}

u64 sub_141606470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431A3728));
    *(u8*)(r9 + rax + 0x13b) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(&g_rip_14317319C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(r9 + rax + 0x13c) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(&g_rip_1431A3728));
    return rax;
}

u64 sub_1416068E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1416068E0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416068E0;
    return F_141606924_sub_1416068E0(rcx, rdx, r8, r9);
    rax = F_1408A4AE0_sub_1416068E0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(rbp - 0x40);
    rcx = (u64)(((long long)(rcx) * (long long)(0x78ULL)));
    rax = (u64)((u64)(&g_rip_142D21A60));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0xe0);
    rax = (u64)((u64)(&g_rip_142779E20));
    return rax;
}

u64 sub_141607ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r8);
    rbx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142C2E200));
    rdx = (u64)(u32)(r9 + 8);
    rcx = (u64)(u32)(rdx + 0x28);
    rax = F_14020ACA0_sub_141607ED0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    rdx = (u64)(*(u16*)(&g_rip_142BB5030));
    *(u16*)(rax) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)(rsi);
    *(u16*)(rdx + 8) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BB5030) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x14) = (u16)((u32)(rdi));
    rax = F_14020B8F0_sub_141607ED0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x18) = (u16)(rax);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141607F3D;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = F_14020B8F0_sub_141607ED0(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    L_141607F3D:;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 0x20) = (u16)(rbp);
    rax = F_14020B8F0_sub_141607ED0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r14 + 0x28) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141608286(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x1b9c0daULL) - (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(&g_rip_1431A4360));
    return rax;
}

u64 sub_141608470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427F8CC8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141608470(rcx, rdx, r8, r9);
    r9 = (u64)(rsi + 1);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(rax);
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(0xbb8ULL);
    rax = F_14020BF90_sub_141608470(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1416086E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_142BB52E0));
    return rax;
}

u64 sub_141608AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x39) = (u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x17) = (u8)(((*(u8*)(rbp + 0x17)) | ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(rbp + 0x17)) | ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x17)) | ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141608B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    xmm[0] = (u64)(*(u16*)(rbx + 0x88));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    return rax;
}

u64 sub_141608D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_141613CA0));
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    return rax;
}

u64 sub_141608D08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1584d83ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1584d83ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1584d83ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1409BC090_sub_141608D08(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141608D20;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u8*)(&g_rip_143171A72) = (u8)(1ULL);
    L_141608D20:;
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141609002(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xd0));
    *(u16*)(rbp - 0x29) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141609149(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx - 0x1c) = (u8)(((*(u8*)(rdx - 0x1c)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rdx - 0x1c)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x1c)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(r14 + 0xb0));
    return rax;
}

u64 sub_141609CFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4cULL)));
    zf = ((u8)((((u8)(rax)) + (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rcx);
    r9 = (u64)(rdx);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0xbb8ULL);
    rax = F_14020BF90_sub_141609CFC(rcx, rdx, r8, r9);
    goto L_141609D34;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x20));
    r8 = (u64)((u64)(&g_rip_1427F8DF8));
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0xbb8ULL);
    rax = F_14020C130_sub_141609CFC(rcx, rdx, r8, r9);
    L_141609D34:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_141609CFC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14160A3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x88888889ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r9))); rdx = 0;
    return rax;
}

u64 sub_14160A8F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x160ULL)));
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    return rax;
}

u64 sub_14160A9EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xffULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431A4368));
    return rax;
}

u64 sub_14160AABB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(u32)(0xd731ee0ULL);
    rcx = (u64)(rdi + 8);
    rax = F_14099C640_sub_14160AABB(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u16)(rax));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14160AE08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xfULL);
    return rax;
    rax = (u64)(u32)(0x10ULL);
    return rax;
}

u64 sub_14160B006(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u16*)(rax + 0x498d4801) = (u16)(((*(u16*)(rax + 0x498d4801)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x498d4801)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x498d4801)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rax*8 - 0x7cb6f18c) = (u16)(((*(u16*)(rax + rax*8 - 0x7cb6f18c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + rax*8 - 0x7cb6f18c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + rax*8 - 0x7cb6f18c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1864A251A_sub_14160B006(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14160BBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14160BC0B;
    rdx = (u64)(r12 + r12);
    rcx = (u64)(rsp + 0x58);
    rax = F_14161AE50_sub_14160BBE0(rcx, rdx, r8, r9);
    L_14160BC0B:;
    rax = (u64)(rsi - 4);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rdi = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_14160CF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_14160D480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0xa) = (u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xa)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0x75ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0x75ULL) & 7)) & 7))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x7b)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rcx - 0x75) = (u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc8ULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc8ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r11 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r11 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r11 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r11 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14160D4A1;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14160D4A1:;
    *(u16*)(rdx) = (u16)(r11);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r12);
    *(u16*)(rax + 8) = (u16)(r12);
    r8 = (u64)(*(u16*)(rbp - 0x28));
    *(u16*)(rax) = (u16)(r8);
    rcx = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(r8 + 8) = (u16)(r9);
    r8 = (u64)(rax);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    r9 = (u64)(r10);
    return F_14160D410_sub_14160D480(rcx, rdx, r8, r9);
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
    return F_14160D380_sub_14160D480(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14160D9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_14160DD15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1427F6EC1));
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(0x44ULL);
    L_14160DD30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14160DD30;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427F6EC0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rdx = (u64)(u32)(rax + 0x1d);
    rcx = (u64)(u32)(rax + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(0x4e1ULL);
    rax = F_14020ACA0_sub_14160DD15(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(&g_rip_142BE6368));
    rdi = (u64)(rax);
    *(u16*)(rbp - 0x29) = (u16)(0xa8c0ULL);
    rax = (u64)((u64)(&g_rip_142BE6369));
    *(u16*)(rbp - 0x25) = (u16)(0x5460ULL);
    return rax;
}

u64 sub_14160DD84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x21) = (u16)(0x4650ULL);
    *(u16*)(rbp - 0x1d) = (u16)(0x3840ULL);
    *(u16*)(rbp - 0x19) = (u16)(0x2a30ULL);
    *(u16*)(rbp - 0x15) = (u16)(0x1c20ULL);
    *(u16*)(rbp - 0x11) = (u16)(0xe10ULL);
    *(u16*)(rbp - 0xd) = (u16)(0xa8cULL);
    *(u16*)(rbp - 9) = (u16)(0x708ULL);
    return rax;
}

u64 sub_14160DDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u64*)(r8 + 2)))(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 3) = (u16)(0x21cULL);
    *(u16*)(rbp + 7) = (u16)(0x1e0ULL);
    *(u16*)(rbp + 0xb) = (u16)(0x1a4ULL);
    *(u16*)(rbp + 0xf) = (u16)(0x168ULL);
    *(u16*)(rbp + 0x13) = (u16)(0x12cULL);
    *(u16*)(rbp + 0x17) = (u16)(0xf0ULL);
    *(u16*)(rbp + 0x1b) = (u16)(0xb4ULL);
    *(u16*)(rbp + 0x1f) = (u16)(0x78ULL);
    *(u16*)(rbp + 0x23) = (u16)(0x3cULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160DE24;
    L_14160DE10:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    rbx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14160DE10;
    L_14160DE24:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE6368));
    rcx = (u64)(u32)(rdx + 0x45);
    rax = F_14020ACA0_sub_14160DDC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x50ULL);
    rdx = (u64)(rbp - 0x29);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_14160DDC0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141614B80));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(0x14ULL);
    *(u16*)(rdi + 0x18) = (u16)(0x14ULL);
    rax = F_1411CDFC0_sub_14160DDC0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_142D23BF0)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rax);
    if (zf) goto L_14160DE95;
    rbx = (u64)(*(u16*)(&g_rip_142D23BE8));
    goto L_14160DEB0;
    L_14160DE95:;
    rcx = (u64)(u32)(1ULL);
    rax = F_1409BA5E0_sub_14160DDC0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(&g_rip_142D23BE8) = (u16)(rax);
    *(u8*)(&g_rip_142D23BF0) = (u8)(1ULL);
    L_14160DEB0:;
    rax = (u64)(*(u16*)(&g_rip_142D23BE0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14160DECE;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142D23BF4));
    rax = F_1409BA610_sub_14160DDC0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D23BE0) = (u16)(rax);
    L_14160DECE:;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)(0x6ef5de4dULL);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(rsi))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x12ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x12ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x30) = (u16)(r14);
    rax = F_14160D120_sub_14160DDC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14160DF0D;
    L_14160DF00:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14160DF0D;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14160DF00;
    L_14160DF0D:;
    rax = (u64)((u64)(&g_rip_1427F92E8));
    *(u16*)(rdi + 0x20) = (u16)(rdx);
    rcx = (u64)(rbp + 0x27);
    *(u16*)(rbp + 0x27) = (u16)(rax);
    *(u16*)(rbp + 0x2f) = (u16)(rdi);
    rax = F_140216EA0_sub_14160DDC0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rbx = (u64)(*(u16*)(&g_rip_1431A4378));
    *(u16*)(&g_rip_1431A4378) = (u16)(rdi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160DF77;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_14021CE40_sub_14160DDC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14160DF6A;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14160DDC0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_14160DF6A:;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14160DDC0(rcx, rdx, r8, r9);
    L_14160DF77:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6368));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14160DDC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A4378));
    rax = F_14160D120_sub_14160DDC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xa8c0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return F_14160E1FD_sub_14160DDC0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1427F6EC1));
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_14160DFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x45ea75c0) = (u16)((*(u16*)(r13 + 0x45ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x45ea75c0)) == 0);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427F6EC0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rdx = (u64)(u32)(rax + 0x1d);
    rcx = (u64)(u32)(rax + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(0x4c7ULL);
    rax = F_14020ACA0_sub_14160DFD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(&g_rip_142BE6368));
    rdi = (u64)(rax);
    *(u16*)(rbp - 0x29) = (u16)(0xa8cULL);
    rax = (u64)((u64)(&g_rip_142BE6369));
    *(u16*)(rbp - 0x25) = (u16)(0x708ULL);
    return rax;
}

u64 sub_14160E0AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x29);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_14160E0AC(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141614B80));
    return rax;
}

u64 sub_14160F8BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FEE30_sub_14160F8BB(rcx, rdx, r8, r9);
    goto L_14160F8F4;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_14160F8BB(rcx, rdx, r8, r9);
    L_14160F8F4:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x60) = (u16)(r15);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB5228)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    if (!zf) goto L_14160F91B;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    return F_14160F9B3_sub_14160F8BB(rcx, rdx, r8, r9);
    L_14160F91B:;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404E9310_sub_14160F8BB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BB5220));
    return rax;
}

u64 sub_14160F940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) & (*(u16*)(rsp + 0x20))));
    zf = ((u64)(((rcx) & (*(u16*)(rsp + 0x20)))) == 0); sf = ((u64)(((rcx) & (*(u16*)(rsp + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rcx*8));
    return rax;
}

u64 sub_14160F96D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14160F970:;
    rdi = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rdi);
    if (!cf) { r8 = (u64)(rbp); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14160F993;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(r15);
    rax = F_1404FFC70_sub_14160F96D(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14160F998;
    L_14160F993:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14160F9A3;
    L_14160F998:;
    rsi = (u64)(rbx);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14160F970;
    L_14160F9A3:;
    rbp = (u64)(*(u16*)(rsp + 0x88));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(0x8000000000000000ULL);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14160FC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14160FDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x451474c0) = (u8)((*(u8*)(rbp + 0x451474c0)) + 1); zf = ((u8)(*(u8*)(rbp + 0x451474c0)) == 0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14160FDB0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    goto L_14160FDD0;
    rsi = (u64)((u64)(&g_rip_1425E1615));
    L_14160FDD0:;
    rdx = (u64)(u32)(0x20ULL);
    return rax;
}

u64 sub_141610509(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431A4330) = (u16)((u32)(r13));
    *(u16*)(&g_rip_1431A4320) = (u16)((u32)(r13));
    *(u16*)(&g_rip_1431A4328) = (u16)(r13);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141610536;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E330));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141610509(rcx, rdx, r8, r9);
    L_141610536:;
    rbx = (u64)(u32)((u32)(r13));
    *(u16*)(&g_rip_1431A4350) = (u16)((u32)(r13));
    r9 = (u64)((u64)(&g_rip_1425E1D0C));
    *(u16*)(rbp + 0x488) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0x80ULL);
    *(u16*)(&g_rip_1431A4340) = (u16)((u32)(r13));
    return rax;
}

u64 sub_141612880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_141612F7F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rax = F_1423755E0_sub_141612F7F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x180ULL);
    rcx = (u64)(rax);
    rax = F_142375580_sub_141612F7F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416130BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_145D5FA48_sub_1416130BB(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + rcx);
    return rax;
}

u64 sub_1416130D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427F91F8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_1416130D0(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rbx);
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rax);
    rax = F_141603930_sub_1416130D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416132F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0xc30));
    return rax;
}

u64 sub_141613890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(0xbb8ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_1416138A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rax = F_14020BF90_sub_1416138A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x170);
    rdx = (u64)(u32)(r8 + 0x21);
    rax = F_1416064E0_sub_1416138A0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0xd68));
    return F_1416138E8_sub_1416138A0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsp + 0xd80));
    return rax;
}

u64 sub_141613A27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u8*)(r9 + rax + 0x1613f8c));
    return rax;
}

u64 sub_141613A37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4 + 0x1613f48));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141613CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp - 0x268);
    rsp = (u64)(((rsp) - (0x368ULL)));
    zf = ((u64)(rsp) == (u64)(0x368ULL)); cf = ((u64)(rsp) < (u64)(0x368ULL)); sf = ((u64)(((rsp) - (0x368ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141613CD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x15a150cULL)));
    zf = ((u32)((((u32)(rax)) + (0x15a150cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x15a150cULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(r9));
    rsi = (u64)(rdx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141613CEF;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141613CEF;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141613CF4;
    L_141613CEF:;
    rcx = (u64)(u32)(1ULL);
    L_141613CF4:;
    *(u16*)(rsp + 0x390) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141614550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A3688));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(&g_rip_1431A3688) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbx + 0x28));
    r9 = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141617A80_sub_141614550(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141605E40_sub_141614550(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E200));
    return rax;
}

u64 sub_14161479A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rax = F_14020BBB0_sub_14161479A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141614860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbp = (u64)(u32)((u32)(r8));
    r14 = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_142C2E1B0));
    return rax;
}

u64 sub_1416149C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rax + 0x1d);
    *(u16*)(rsp + 0x20) = (u16)(0xe43ULL);
    return rax;
}

u64 sub_141615663(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000000ULL);
    rdx = (u64)(u32)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0xa8) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x24) = (u8)(0ULL);
    *(u16*)(rsp + 0xc0) = (u16)(0ULL);
    *(u16*)(rsp + 0xc8) = (u16)(rdi);
    *(u16*)(rsp + 0xd0) = (u16)(1ULL);
    *(u16*)(rsp + 0xd4) = (u16)(1ULL);
    *(u16*)(rsp + 0xd8) = (u16)(0ULL);
    *(u8*)(rsp + 0xda) = (u8)(0ULL);
    *(u16*)(rsp + 0x15a) = (u16)(0ULL);
    return rax;
}

u64 sub_1416158C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x36c0) = (u16)(r15);
    rax = F_14050E884_sub_1416158C9(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(4ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416158E9;
    r15 = (u64)(u32)(r14 + 5);
    return F_1416159A1_sub_1416158C9(rcx, rdx, r8, r9);
    L_1416158E9:;
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_1427C85F0));
    rax = F_14050E884_sub_1416158C9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141615905;
    r15 = (u64)(u32)(rax + 0xb);
    return F_1416159A1_sub_1416158C9(rcx, rdx, r8, r9);
    L_141615905:;
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_1427F90A0));
    rax = F_14050E884_sub_1416158C9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141615921;
    r15 = (u64)(u32)(rax + 3);
    return F_1416159A1_sub_1416158C9(rcx, rdx, r8, r9);
    L_141615921:;
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_1427F90B0));
    rax = F_14050E884_sub_1416158C9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14161593A;
    r15 = (u64)(u32)(rax + 0xc);
    return F_1416159A1_sub_1416158C9(rcx, rdx, r8, r9);
    L_14161593A:;
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_1427F90C0));
    rax = F_14050E884_sub_1416158C9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141615953;
    r15 = (u64)(u32)(rax + 0x17);
    return F_1416159A1_sub_1416158C9(rcx, rdx, r8, r9);
    L_141615953:;
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_1427F90D8));
    rax = F_14050E884_sub_1416158C9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14161596B;
    r15 = (u64)(u32)((u32)(r14));
    return F_1416159A1_sub_1416158C9(rcx, rdx, r8, r9);
    L_14161596B:;
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_1427F90E0));
    rax = F_14050E884_sub_1416158C9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14161597B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 6) = (u8)(((*(u8*)(rbp + 6)) << (0x44ULL)));
    zf = ((u8)(((*(u8*)(rbp + 6)) << (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 6)) << (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(rax + 0xd);
    return F_1416159A1_sub_14161597B(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_1427F90F8));
    rax = F_14050E884_sub_14161597B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141615B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A5A610_sub_141615B30(rcx, rdx, r8, r9);
    rax = F_141483AB0_sub_141615B30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x198));
    rdx = (u64)(rbp - 0x70);
    *(u16*)(rbp + 0x160) = (u16)((u32)(rax));
    r8 = (u64)(rcx + 0x20);
    rax = F_14118DF40_sub_141615B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141615C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)(xmm[0]);
    r8 = (u64)(u32)(0x80ULL);
    rdx = (u64)(rbp + 0x38);
    rax = F_1402AF400_sub_141615C60(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141615C89;
    xmm[0] = (u64)(*(u16*)(rbx - 0x10));
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    goto L_141615C94;
    L_141615C89:;
    xmm[0] = (u64)(0);
    rcx = (u64)(rbp - 0x60);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    L_141615C94:;
    r8 = (u64)(u32)(0x80ULL);
    rdx = (u64)(rbp + 0xb8);
    rax = F_1402AF400_sub_141615C60(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx - 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141615CB2;
    rax = (u64)(*(u16*)(rbx - 0x48));
    goto L_141615CB5;
    L_141615CB2:;
    rax = (u64)(r13);
    L_141615CB5:;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    return rax;
}

u64 sub_1416169B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(r13 + 4);
    r12 = (u64)(0xfffffffffffffffcULL);
    r12 = (u64)(((r12) - (r13)));
    zf = ((u64)(r12) == (u64)(r13)); cf = ((u64)(r12) < (u64)(r13)); sf = ((u64)(((r12) - (r13))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(rsi + 0x84);
    rax = (u64)(u32)(*(u16*)(rsi - 4));
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r12)));
    zf = ((u64)(((rbx) + (r12))) == 0); sf = ((u64)(((rbx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x88);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    return rax;
}

u64 sub_1416169F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rbx + 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x40));
    return rax;
}

u64 sub_141616DAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)((u16)(rax));
    rax = F_1411CBA00_sub_141616DAD(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A3720));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141616F22;
    L_141616DD0:;
    r8 = (u64)(*(u16*)(&g_rip_1431A3728));
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(((long long)(rax) * (long long)(0x160ULL)));
    r10 = (u64)(u32)(*(u16*)(rbx + r8));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141616F18;
    { u16 _a = (u16)(*(u16*)(rbx + r8 + 0xb0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141616E07;
    { u16 _a = (u16)(*(u16*)(rbx + r8 + 0xb4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141616F18;
    L_141616E07:;
    { u8 _a = (u8)(*(u8*)(rbx + r8 + 0xb9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141616F18;
    rdx = (u64)(u32)(*(u16*)(rbx + r8 + 0xa4));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141616EB6;
    r9 = (u64)(rbp + 0xd0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CE18B0));
    rax = F_1408634B0_sub_141616DAD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431A3728));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + rcx + 0x13d)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(u32)(*(u16*)(rbx + rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + rcx + 0xb8)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141616E9F;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141616E8B;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    r9 = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    goto L_141616EE5;
    L_141616E8B:;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    r9 = (u64)(rax + rcx);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    goto L_141616EE5;
    L_141616E9F:;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    r9 = (u64)(rcx + 4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    r9 = (u64)(((r9) + (rbx)));
    zf = ((u64)(((r9) + (rbx))) == 0); sf = ((u64)(((r9) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    goto L_141616EE5;
    L_141616EB6:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(r8 + 4);
    { u8 _a = (u8)(*(u8*)(rbx + r8 + 0x13d)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + r8 + 0xb8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(((r9) + (rbx)));
    zf = ((u64)(((r9) + (rbx))) == 0); sf = ((u64)(((r9) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_141616EE5:;
    r8 = (u64)((u64)(&g_rip_1427F8450));
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x70);
    rax = F_14020C130_sub_141616DAD(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0xe0);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(r15);
    rax = F_1411CBA00_sub_141616DAD(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431A3720));
    L_141616F18:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141616DD0;
    L_141616F22:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1427F8460));
    r9 = (u64)(rbp + 0xe0);
    *(u16*)(rbp + 0xe8) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0xe8);
    rax = (u64)(u32)(*(u16*)(&g_rip_1427F8464));
    r8 = (u64)(u32)(5ULL);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0xec) = (u16)((u16)(rax));
    rax = F_1411CBA00_sub_141616DAD(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427F8468));
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x70);
    rax = F_14020C130_sub_141616DAD(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0xe0);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(r15);
    rax = F_1411CBA00_sub_141616DAD(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427F8480));
    r9 = (u64)(rbp + 0xe0);
    rax = (u64)(u32)(*(u8*)(&g_rip_1427F8488));
    return rax;
}

u64 sub_141616F9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rcx = (u64)(r15);
    *(u8*)(rsp + 0x58) = (u8)((u8)(rax));
    rax = F_1411CBA00_sub_141616F9D(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)((u64)(&g_rip_143171AE8));
    r14 = (u64)((u64)(&g_rip_143171AA0));
    return rax;
}

u64 sub_1416170E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1411CBA00_sub_1416170E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x180) = (u16)(xmm[6]);
    rsi = (u64)((u64)(&g_rip_1431A3858));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x170) = (u16)(xmm[7]);
    return rax;
}

u64 sub_141617B49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rbp - 0x80);
    rax = F_1424CB570_sub_141617B49(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1402BC910_sub_141617B49(rcx, rdx, r8, r9);
    return F_141617F0B_sub_141617B49(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x2f0);
    rcx = (u64)(rbp - 0x80);
    rax = F_1424CB420_sub_141617B49(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1402BC910_sub_141617B49(rcx, rdx, r8, r9);
    return F_141617F0B_sub_141617B49(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427F8928));
    return F_141617EFE_sub_141617B49(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14161892B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xc8d48c5) = (u8)(((*(u8*)(rbx + 0xc8d48c5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xc8d48c5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xc8d48c5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax + rcx*8);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141618AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x48ffcb6cULL);
    rbx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0xffffffffULL);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141618AE3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427F89A0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140962600_sub_141618AA0(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    r8 = (u64)(rax);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0xbb8ULL);
    rax = F_14020C130_sub_141618AA0(rcx, rdx, r8, r9);
    return F_141618BA2_sub_141618AA0(rcx, rdx, r8, r9);
    L_141618AE3:;
    rax = (u64)((u64)(&g_rip_1427F89C0));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)((u64)(&g_rip_1427F89E8));
    if ((sf != of)) { rcx = (u64)(rax); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140962600_sub_141618AA0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((u32)(rdi));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(0xbb8ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_14020C130_sub_141618AA0(rcx, rdx, r8, r9);
    return F_141618BA2_sub_141618AA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141618B5B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427F8A10));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141618AA0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rcx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(0xbb8ULL);
    rax = F_14020C130_sub_141618AA0(rcx, rdx, r8, r9);
    return F_141618BA2_sub_141618AA0(rcx, rdx, r8, r9);
    L_141618B5B:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_1427F8A68));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1427F8A38));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rcx = (u64)(rax); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141618AA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141618DAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141618DBB;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141618DBB:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_141619974(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    return rax;
}

u64 sub_141619FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141619FD0(rcx, rdx, r8, r9);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14161A0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + r9 + 0x20) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(r10);
    rax = F_1413E3260_sub_14161A0F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_14161A57C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    return rax;
}

u64 sub_14161A763(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r9 - 0x73) = (u8)((u8)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rbx + rcx*4 - 0x3d))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + rcx*4 - 0x3d)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + rcx*4 - 0x3d)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14161A763(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x78));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbp - 0x78));
    *(u16*)(rbp - 0x70) = (u16)(rbx);
    rax = F_140527878_sub_14161A763(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14161B440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14161B464;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2E670));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14161B440(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_14161B464:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14161B574(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 8);
    *(u16*)(rbx - 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    return rax;
}

u64 sub_14161B580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 8) = (u16)(r14);
    *(u16*)(rbx) = (u16)(r15);
    *(u8*)(rax) = (u8)((u8)(r14));
    goto L_14161B599;
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FFE10_sub_14161B580(rcx, rdx, r8, r9);
    L_14161B599:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x108));
    rcx = (u64)(rbx - 0x10);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = F_14161B640_sub_14161B580(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14161B6D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x118) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14161B6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14161B873(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1406D2420_sub_14161B873(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14161B940));
    rax = F_1406D2260_sub_14161B873(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431A44D8));
    return rax;
}

u64 sub_14161BA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14161B940));
    rax = F_1406D18E0_sub_14161BA10(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14161B810));
    rax = F_1406D2420_sub_14161BA10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14161BD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C2E670));
    rcx = (u64)((u64)(&g_rip_142C2E671));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14161BD36;
    L_14161BD20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14161BD20;
    L_14161BD36:;
    rcx = (u64)(rdx + rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_14161C0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x180));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x180));
    r8 = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r12 + 8));
    return rax;
}

u64 sub_141622670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rdi + rcx - 0x77) = (u8)(((*(u8*)(rdi + rcx - 0x77)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + rcx - 0x77)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx - 0x77)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x5400005bULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x5400005bULL)); cf = ((u32)((u32)(rax)) < (u32)(0x5400005bULL)); sf = ((u32)((((u32)(rax)) - (0x5400005bULL))) >> (31)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0xcb3c942LL));
    rax = (u64)(u32)((((u32)(rax)) + (0x7b5e1215ULL)));
    zf = ((u32)((((u32)(rax)) + (0x7b5e1215ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x7b5e1215ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xc21784e4ULL)));
    zf = ((u32)((((u32)(rcx)) + (0xc21784e4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xc21784e4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141625FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) { r8 = (u64)(r9); }
    r9 = (u64)(r10);
    rcx = (u64)(r10);
    r9 = (u64)(((r9) - (rbx)));
    zf = ((u64)(r9) == (u64)(rbx)); cf = ((u64)(r9) < (u64)(rbx)); sf = ((u64)(((r9) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (r11)));
    zf = ((u64)(rcx) == (u64)(r11)); cf = ((u64)(rcx) < (u64)(r11)); sf = ((u64)(((rcx) - (r11))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r9));
    xmm[1] = (u64)(*(u16*)(rax + 0x31c));
    rax = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(*(u16*)(rax + 0x31c));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(*(u16*)(r10));
    xmm[0] = (u64)(*(u16*)(rax + 0x31c));
    if ((cf || zf)) goto L_141626033;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141626044;
    rcx = (u64)(r9);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    goto L_141626040;
    L_141626033:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14162603D;
    rcx = (u64)(r9);
    goto L_141626044;
    L_14162603D:;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    L_141626040:;
    if ((!cf && !zf)) { rcx = (u64)(r10); }
    L_141626044:;
    rax = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(*(u16*)(rax + 0x31c));
    return rax;
}

u64 sub_141626587(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C2E6D1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416265B5;
    L_1416265A0:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rdx = (u64)(rdx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416265A0;
    L_1416265B5:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C2E6D0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x15);
    rax = F_14020ACA0_sub_141626587(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416265F0;
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax + 0x18) = (u16)(r12);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    L_1416265F0:;
    *(u16*)(r14) = (u16)(rax);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142BB5770));
    rcx = (u64)(((rcx) + (1ULL)));
    zf = ((u64)(((rcx) + (1ULL))) == 0); sf = ((u64)(((rcx) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BB5770) = (u16)(rcx);
    if (sf) goto L_141626611;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141626626;
    L_141626611:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141626626:;
    rcx = (u64)(*(u16*)(&g_rip_142BB5760));
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14162663C;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141626654_sub_141626587(rcx, rdx, r8, r9);
    L_14162663C:;
    rax = (u64)(rcx);
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141626670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1b7de98ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1b7de98ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1b7de98ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    rsi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1431A4650));
    return rax;
}

u64 sub_1416266D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xffULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xffULL)); cf = ((u8)((u8)(rax)) < (u8)(0xffULL)); sf = ((u8)((((u8)(rax)) - (0xffULL))) >> (7)) & 1; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(rbp + 0x28);
    xmm[2] = (u64)(*(u16*)(rbx + 4));
    xmm[1] = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 8));
    rcx = (u64)(rbp);
    *(u8*)(rbp + 0x325) = (u8)((u8)(rax));
    return rax;
}

u64 sub_141626B62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdi + 0x310) = (u16)(0xffffffffULL);
    *(u8*)(rdi + 0x326) = (u8)(0ULL);
    *(u16*)(r14) = (u16)(xmm[0]);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_141626F13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141626F26;
    xmm[0] = (u64)(0);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141626F26:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(rsp + 0x40);
    rcx = (u64)(rsp + 0x48);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    if (!cf) { rax = (u64)(rcx); }
    return rax;
}

u64 sub_141626F3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)((((u32)(r11)) << (0xfULL)));
    zf = ((u32)((((u32)(r11)) << (0xfULL))) == 0); sf = ((u32)((((u32)(r11)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141627030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x41ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x41ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x41ULL)); sf = ((u8)((((u8)(rax)) - (0x41ULL))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1416271D0_sub_141627030(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162705F;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1416271D0_sub_141627030(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14162705F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141627750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xccffffffULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141627BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rbx = (u64)((u64)(&g_rip_141625BF0));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_1427F4044));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdx = (u64)((u64)(&g_rip_1427F98C0));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rcx = (u64)((u64)(&g_rip_1427F98E8));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    return rax;
}

u64 sub_141627C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1b7ca87ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1b7ca87ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1b7ca87ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427F9900));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rax = (u64)((u64)(&g_rip_141625C50));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427F9940));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1406CCE40_sub_141627C50(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1425E52CC));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)(rdi + 0x28);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rdx = (u64)((u64)(&g_rip_1427F9960));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427F99B8));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(&g_rip_1431A46E8) = (u16)(rax);
    rax = F_1406CCE40_sub_141627C50(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1425E52CC));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)(rdi + 0x28);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rdx = (u64)((u64)(&g_rip_1427F99E0));
    return rax;
}

u64 sub_141627CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1427F9A18));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(&g_rip_1431A46F0) = (u16)(rax);
    rax = F_1406CCE40_sub_141627CF0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1427F9A28));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)(rdi + 0x28);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rdx = (u64)((u64)(&g_rip_1427F9A30));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427F9A88));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(&g_rip_1431A46F8) = (u16)(rax);
    rax = F_1406CCE40_sub_141627CF0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_14277ACDC));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)(rdi + 0x18);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rdx = (u64)((u64)(&g_rip_1427F9AA0));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427F9AD8));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(&g_rip_1431A4700) = (u16)(rax);
    rax = F_1406CCE40_sub_141627CF0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1425F6438));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)(rdi + 0x18);
    return rax;
}

u64 sub_141627E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431A4718) = (u16)(rax);
    rax = F_1406CCE40_sub_141627E40(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1425F643C));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)(rdi + 0x28);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rdx = (u64)((u64)(&g_rip_1427F9C00));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427F9C20));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(&g_rip_1431A4728) = (u16)(rax);
    rax = F_1406CCE40_sub_141627E40(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1427F9C34));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)(rdi + 0x28);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rdx = (u64)((u64)(&g_rip_1427F9C38));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427F9C70));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(&g_rip_1431A4730) = (u16)(rax);
    rax = F_1406CCE40_sub_141627E40(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1425E8E40));
    return rax;
}

u64 sub_141628BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x68) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbp + 0x200));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x200));
    rbx = (u64)(u32)((u8)(rax));
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rdx + 0x48));
    return rax;
}

u64 sub_141628C4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x32c));
    xmm[2] = (u64)(0);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141628C67;
    xmm[1] = (u64)(*(u16*)(rdi + 0x348));
    L_141628C67:;
    xmm[0] = (u64)(*(u16*)(rsi + 0x32c));
    return rax;
}

u64 sub_141628ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E7280));
    *(u16*)(rsp + 0x1a0) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x190) = (u16)(xmm[11]);
    return rax;
}

u64 sub_1416298BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x1604e0bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1416298BA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141629A54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141629A5F;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141629A74;
    L_141629A5F:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141629A74:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141629A83;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    return F_141629A9B_sub_141629A54(rcx, rdx, r8, r9);
    L_141629A83:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141629A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141629AC4;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1409FDD60_sub_141629A90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx + rax*8);
    goto L_141629AC8;
    L_141629AC4:;
    rcx = (u64)(*(u16*)(rdi + 8));
    L_141629AC8:;
    *(u16*)(rbx) = (u16)(rsi);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    return rax;
}

u64 sub_14162A200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x2b) = (u8)((((u8)(*(u8*)(rcx + 0x2b)) << ((0xc0ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x2b)) >> ((8 - ((0xc0ULL) & 7)) & 7))));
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
    rax = F_14073C8D0_sub_14162A200(rcx, rdx, r8, r9);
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
    rax = F_14073C8D0_sub_14162A200(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14162A200(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_14073C8D0_sub_14162A200(rcx, rdx, r8, r9);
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
    return rax;
}

u64 sub_14162A2B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    return rax;
}

u64 sub_14162A4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_1431A4A08));
    rdi = (u64)(u32)(8ULL);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162A546;
    xmm[0] = (u64)(0);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14131A0E0_sub_14162A4F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_14131A330_sub_14162A4F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141317830_sub_14162A4F0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_14162A546:;
    rcx = (u64)(*(u16*)(rbx - 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14162A714(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141303F40_sub_14162A714(rcx, rdx, r8, r9);
    *(u16*)(rbx - 8) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_14162A9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431A4800) = (u16)((u32)(rcx));
    rbp = (u64)((u64)(&g_rip_1431A49E0));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rax = (u64)(rdx);
    return rax;
}

u64 sub_14162AF19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xfbc402ULL)));
    zf = ((u32)((((u32)(rax)) | (0xfbc402ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfbc402ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7300));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x74) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    return rax;
}

u64 sub_14162B0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C2E840));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_14162B0D0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    *(u16*)(rax + 0x18) = (u16)(r11);
    *(u16*)(rax + 0x20) = (u16)(r11);
    *(u16*)(rax + 0x28) = (u16)(r11);
    *(u16*)(rax + 0x30) = (u16)((u32)(r11));
    *(u16*)(rax + 0x38) = (u16)(r11);
    *(u16*)(rax + 0x40) = (u16)((u32)(r11));
    *(u16*)(rax + 0x48) = (u16)((u32)(r11));
    *(u16*)(rax + 0x50) = (u16)((u32)(r11));
    *(u16*)(rax + 0x58) = (u16)(r11);
    *(u16*)(rax + 0x60) = (u16)((u32)(r11));
    *(u16*)(rax + 0x68) = (u16)((u32)(r11));
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162B188;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162B16C;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162B16C;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14162B173;
    L_14162B16C:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14162B173:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_14162B188:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r10 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162B1CE;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162B1CE;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14162B1B8;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_14162B1B8:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162B1CE:;
    rax = (u64)(r10);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)((u32)(rbp));
    rsp = (u64)(u32)((((u32)(rsp)) + (0x4c654789ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x4c654789ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x4c654789ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14026CF60_sub_14162B0D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    *(u16*)(rbx + 0x48) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_14162B470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162B4C3;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_14162B490:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_14162EF60_sub_14162B470(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C2EC18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14162B470(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162B490;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14162B4C3:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14162B71E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14162B740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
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
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140794FC0_sub_14162B740(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140794FC0_sub_14162B740(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    return rax;
}

u64 sub_14162B7E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14022D4A0_sub_14162B7E3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14162B812;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162B812:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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
    return rax;
}

u64 sub_14162B847(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x38ULL)));
    zf = ((u8)((((u8)(rax)) + (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140794FC0_sub_14162B847(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14162B867(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_14162B97B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14079AF30_sub_14162B97B(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xa8));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162B97B(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14162B97B(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14079AF30_sub_14162B97B(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x118);
    rax = F_14022D4A0_sub_14162B97B(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x120));
    rcx = (u64)(*(u16*)(rdi + 0x118));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14162BA10;
    rax = (u64)(u32)(*(u8*)(rsi + 0xb4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162BA10:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162B97B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1c));
    rax = (u64)(u32)(*(u8*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x69ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x69ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x69ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14162BC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162BC60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_14162BCFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rbx + 0x6b7401e9) = (u8)(((*(u8*)(rbx + 0x6b7401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x6b7401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x6b7401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14162BD1E;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162BD1E:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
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
    return rax;
}

u64 sub_14162BDA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162BDA7(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14162BDA7(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14079AF30_sub_14162BDA7(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xc8);
    rax = F_14022D4A0_sub_14162BDA7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_14162BE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax + 0x3b)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax + 0x3b)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax + 0x3b)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x84));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14162BE24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_14162BF0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14162BF61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14079AF30_sub_14162BF61(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162BF61(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162C034(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162C034(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    return rax;
}

u64 sub_14162C074(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x8bULL)));
    zf = ((u8)((((u8)(rax)) | (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_14079AF30_sub_14162C074(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_14162C0DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x657401e9) = (u8)(((*(u8*)(rbx + 0x657401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x657401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x657401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14162C0FB;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162C0FB:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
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
    return rax;
}

u64 sub_14162C11E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_14162C172(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14162C15C_sub_14162C172(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x48ff16edULL);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162C172(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14162C172(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14079AF30_sub_14162C172(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xa0);
    return rax;
}

u64 sub_14162C1C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14022D4A0_sub_14162C1C4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14162C1FA;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162C1FA:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_14162C22C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14162C2DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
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
    return rax;
}

u64 sub_14162C369(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14079AF30_sub_14162C369(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xd8));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162C369(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14162C369(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14079AF30_sub_14162C369(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_14162C3B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x168);
    rax = F_14022D4A0_sub_14162C3B5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x170));
    rcx = (u64)(*(u16*)(rdi + 0x168));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14162C3FF;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162C3FF:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    return rax;
}

u64 sub_14162C427(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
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
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14079AF30_sub_14162C427(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_14162C6EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14162C73A;
    L_14162C6F0:;
    rax = (u64)(*(u16*)(&g_rip_142BB5A00));
    rcx = (u64)(rbx + rbx*2);
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162C723;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162C723;
    rax = (u64)(*(u16*)(&g_rip_142BB59D0));
    rcx = (u64)((u64)(&g_rip_142BB59D0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BB59F8));
    goto L_14162C6F0;
    L_14162C723:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14162C6F0;
    *(u16*)(&g_rip_142BB59F0) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14162C73A:;
    *(u16*)(&g_rip_142BB59F0) = (u16)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14162CC6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx - 0x4a) = (u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(r15);
    return rax;
}

u64 sub_14162DBF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1587db3ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1587db3ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1587db3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14162B4D0_sub_14162DBF5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162DE5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r11 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r11 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r11 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r11 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return F_14162DF5F_sub_14162DE5C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162E640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x10);
    rax = F_14162B470_sub_14162E640(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14162EC4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C2EBD0));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14162EC4D(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431A4C08));
    return rax;
}

u64 sub_14162EE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r14));
    *(u16*)(rbx + 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rbx + 0x34) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14162F0A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_14162F3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162F439;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14162F439;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_14162F3E1:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162F431;
    r9 = (u64)(rbx - 1);
    L_14162F3F1:;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rax = (u64)(((long long)(rax) * (long long)(r10)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r11)));
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14162F3F1;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_14162F431:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14162F3E1;
    L_14162F439:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C2EAC0));
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_14162F63E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rdx + 1);
    rdx = (u64)(u32)(0x25ULL);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_1404FED80_sub_14162F63E(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    return rax;
}

u64 sub_14162FA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14162FA92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14162FAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14162FAD9;
    L_14162FAB0:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14162FACC;
    rax = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_14162FAA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    L_14162FACC:;
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14162FAB0;
    L_14162FAD9:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14162FBF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbx - 0x49f06eec) = (u8)(((*(u8*)(rbx - 0x49f06eec)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x49f06eec)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x49f06eec)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14162FC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407929C0_sub_14162FC00(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14162FC00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407929C0_sub_14162FC00(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    return rax;
}

u64 sub_14162FE22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = F_14022D4A0_sub_14162FE22(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    return rax;
}

u64 sub_1416300F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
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
    return rax;
}

u64 sub_141630161(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14084B260_sub_141630161(rcx, rdx, r8, r9);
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
    rax = F_14084B260_sub_141630161(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141630161(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14084B260_sub_141630161(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1416301A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_1416301A9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416301E1;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416301E1:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    return rax;
}

u64 sub_141630240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141630243(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x40ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rsp)) - (0x40ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140818EC0_sub_141630243(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_141630252(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    *(u16*)(rcx) = (u16)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    return rax;
}

u64 sub_1416302B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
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
    return rax;
}

u64 sub_141630321(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140818EC0_sub_141630321(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140818EC0_sub_141630321(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141630321(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140818EC0_sub_141630321(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141630369(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xa0);
    rax = F_14022D4A0_sub_141630369(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1416303AA;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416303AA:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141630415(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    rax = F_14083B290_sub_141630415(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_1416304B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1416306B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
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
    rax = F_140818EC0_sub_1416306B1(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return rax;
}

u64 sub_1416306FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140818EC0_sub_1416306FA(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1416306FA(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140818EC0_sub_1416306FA(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_1416306FA(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_141630741(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141630761;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141630761:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_14163079C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140818EC0_sub_14163079C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1416307AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141630847(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    return rax;
}

u64 sub_141630884(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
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
    rax = F_1407E88F0_sub_141630884(rcx, rdx, r8, r9);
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
    rax = F_1407E88F0_sub_141630884(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141630884(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14163097E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1407C6450_sub_14163097E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141630A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x40b941000000));
    *(u8*)(rbx + 0x9c96) = (u8)(((*(u8*)(rbx + 0x9c96)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x9c96)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x9c96)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x38) = (u8)(((*(u8*)(rbx + rbp - 0x38)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x38)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x38)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    rax = (u64)(*(u16*)(rax + rdi));
    return rax;
}

u64 sub_141630B61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_1407C6450_sub_141630B61(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_141630B6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0x448b1848) = (u8)(((*(u8*)(r11 + 0x448b1848)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + 0x448b1848)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x448b1848)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_FED03BE0_sub_141630B6F(rcx, rdx, r8, r9);
    return rax;
    rax = (u64)(u32)(*(u16*)(0x5340bfa05fde7aeb));
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14071CB80_sub_141630B6F(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_141630BF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141630C31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL) + (cf ? 1 : 0)));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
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
    return rax;
}

u64 sub_141630C7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14071CB80_sub_141630C7A(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14071CB80_sub_141630C7A(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141630C7A(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14071CB80_sub_141630C7A(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141630D16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141630D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14071CB80_sub_141630D70(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_141630DBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_18BE71CC2_sub_141630DBC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7bf0fe17) = (u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x6c7401e9) = (u8)(((*(u8*)(rbx + 0x6c7401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x6c7401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x6c7401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141630DE5;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141630DE5:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141630DFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141630EA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14071CB80_sub_141630EA7(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x168);
    rax = F_14022D4A0_sub_141630EA7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x170));
    rcx = (u64)(*(u16*)(rdi + 0x168));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141630EFE;
    xmm[0] = (u64)(*(u16*)(rsi + 0xe4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141630EFE:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    return rax;
}

u64 sub_141631103(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x11ca220ULL)));
    zf = ((u32)((((u32)(rax)) + (0x11ca220ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x11ca220ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(([&](){ u64 _ua = (u64)(xmm[6]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[6]), _ub = (u64)(*(u16*)(&g_rip_1426C8CD8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141631C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8));
    rsi = (u64)(rdx);
    rdi = (u64)(u32)(*(u16*)(r9));
    return rax;
}

u64 sub_141632170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(0ULL);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14163217C;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14163217C:;
    r11 = (u64)(rsp + 0x240);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) << (0x63ULL)));
    zf = ((u16)(((*(u16*)(rcx)) << (0x63ULL))) == 0); sf = ((u16)(((*(u16*)(rcx)) << (0x63ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0 + 0x257a0163) = (u16)(((*(u16*)(rbx + 0 + 0x257a0163)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx + 0 + 0x257a0163)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0 + 0x257a0163)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx)));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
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
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1416325D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_141632650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    return rax;
}

u64 sub_1416326EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1416347F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(rdi); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    rsi = (u64)(rax);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1416348C8;
    rcx = (u64)(rax);
    rax = F_141634D50_sub_1416347F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(3ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1416348C8;
    rdi = (u64)(((long long)(rdi) * (long long)(rsi)));
    rbx = (u64)(((rbx) - (rdi)));
    zf = ((u64)(rbx) == (u64)(rdi)); cf = ((u64)(rbx) < (u64)(rdi)); sf = ((u64)(((rbx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(r15); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_141634D50_sub_1416347F0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1416348C8;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416348C8;
    rcx = (u64)(0x6666666666666667ULL);
    L_141634853:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141634875;
    rax = (u64)(rcx);
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rbx = (u64)(rdx);
    rbx = (u64)(((long long)(rbx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141634853;
    L_141634875:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1416348C8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427FB1A0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_1416347F0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r9 = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_14020C130_sub_1416347F0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1416348C8:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1427FB1C8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_1416347F0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    return rax;
}

u64 sub_141634B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)(rsp + 0x38);
    rcx = (u64)((u64)(&g_rip_142D16140));
    return rax;
}

u64 sub_141634CC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rdx = (u64)((u64)(&g_rip_1416344E0));
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    r8 = (u64)(r14);
    rax = (u64)(rsp + 0x90);
    *(u8*)(rsp + 0x30) = (u8)(0x24ULL);
    return rax;
}

u64 sub_14163513C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(rbp - 0x80);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141635380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1416353B4_sub_141635380(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141635380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416353A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1416353B4;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    L_1416353B4:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0x68);
    return rax;
}

u64 sub_141635E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx));
    r8 = (u64)(rbx);
    *(u16*)(rbp) = (u16)(0x6873ULL);
    rdx = (u64)(u32)(2ULL);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141635E6D;
    L_141635E55:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141635E6D;
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u8*)(rbp + rax) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141635E55;
    L_141635E6D:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rbp);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp + rax) = (u8)(0ULL);
    rax = F_14099E430_sub_141635E40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1416363C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1416363E6;
    r8 = (u64)(rcx);
    L_1416363D2:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x30ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x30ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x30ULL)); sf = ((u8)((((u8)(rax)) - (0x30ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1416363E6;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    *(u16*)(rdx) = (u16)(r8);
    rax = (u64)(u32)(*(u8*)(r8));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1416363D2;
    L_1416363E6:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141636457(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141636A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x40));
    r11 = (u64)(u32)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(r8);
    goto L_141636A8A;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdx));
    L_141636A8A:;
    r9 = (u64)(u32)((long long)(signed char)(*(u8*)(r8)));
    *(u8*)(rbp + 0x420) = (u8)((u8)(r9));
    rax = (u64)(u32)(r9 - 0x41);
    return rax;
}

u64 sub_141637B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0xf0));
    *(u8*)(rsp + 0x78) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xe8));
    *(u8*)(rsp + 0x70) = (u8)(1ULL);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xe0));
    return rax;
}

u64 sub_141637E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141A11480_sub_141637E40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (rdi & ~0xFFFFULL) | (u16)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141637EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141637EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1416386C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_1416386C6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1416386C6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1416386C6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_1416386C6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_1416386C6(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(8ULL);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141638740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rbp = (u64)((u64)(&g_rip_1425EBDD8));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rbp);
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141638797;
    r8 = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163877B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163877B;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141638782;
    L_14163877B:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141638782:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    L_141638797:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141638B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(r10 + 4));
    if (!zf) goto L_141638B39;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14164F8D0_sub_141638B20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_141638B39:;
    r9 = (u64)(rsp + 0x88);
    return rax;
}

u64 sub_141638B3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_142CCC3B0));
    rax = F_1408634B0_sub_141638B3F(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    *(u16*)(rsp + 0x90) = (u16)(rbp);
    rax = (u64)(rsp + 0x90);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1427FBC58));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142CCC020));
    rax = F_1412CD0A0_sub_141638B3F(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141638BAA;
    rax = (u64)((long long)(short)(*(u16*)(rsi)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141638BA5;
    rax = (u64)((u64)(&g_rip_1425E1615));
    goto L_141638BAD;
    L_141638BA5:;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141638BAD;
    L_141638BAA:;
    rax = (u64)(rbp);
    L_141638BAD:;
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_141638B3F(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_141638B3F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141638C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rsp + 0x48);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x5c) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rax = F_1416506B0_sub_141638C00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141638D06;
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x50)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141638D06;
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_1431A52B0));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(((rax) - (rax) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x20ULL)));
    zf = ((u32)((((u32)(rax)) & (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax + rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141638D06;
    rax = (u64)(*(u16*)(rax + rdx + 8));
    rbx = (u64)(*(u16*)(rax + rcx*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141638D06;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141638CDC;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141638CD3;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141638CA1;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141638D06;
    rdx = (u64)((u64)(&g_rip_1427FB424));
    goto L_141638CE3;
    L_141638CA1:;
    rdx = (u64)((u64)(&g_rip_1427FB408));
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_141638C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    xmm[1] = (u64)(0);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_141638C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141638CD3:;
    rdx = (u64)((u64)(&g_rip_1427FB418));
    goto L_141638CE3;
    L_141638CDC:;
    rdx = (u64)((u64)(&g_rip_1427FB400));
    L_141638CE3:;
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_141638C00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_14058F700_sub_141638C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141638D06:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141638D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1416394B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x6108) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141639613(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x58) = (u16)((u32)(rdi));
    *(u16*)(rbp + 0x2060) = (u16)(rbx);
    *(u16*)(rbp + 0x2068) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_14163A3A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(rsp + 0x58);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rsp + 0x48);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    return rax;
}

u64 sub_14163A3C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdi = (u64)(rcx);
    *(u8*)(rsp + 0x5c) = (u8)((u8)(rbx));
    rax = F_1416506B0_sub_14163A3C5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14163A520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(rsp + 0x48);
    rbx = (u64)(rcx);
    rax = F_141650B10_sub_14163A520(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163A553;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163A553:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14163ABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x1c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1c0ULL)); cf = ((u64)(rsp) < (u64)(0x1c0ULL)); sf = ((u64)(((rsp) - (0x1c0ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F100_sub_14163ABA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163ABD4;
    rdx = (u64)((u64)(&g_rip_1427FB518));
    rax = F_140591120_sub_14163ABA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x1c0ULL)));
    zf = ((u64)(((rsp) + (0x1c0ULL))) == 0); sf = ((u64)(((rsp) + (0x1c0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163ABD4:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405904A0_sub_14163ABA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14163ABFF;
    rdx = (u64)((u64)(&g_rip_1427FB548));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14163ABA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x1c0ULL)));
    zf = ((u64)(((rsp) + (0x1c0ULL))) == 0); sf = ((u64)(((rsp) + (0x1c0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163ABFF:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BB5AA0));
    rax = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x1d8) = (u16)((u32)(rax));
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14163ABA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_14163AD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = F_1415DC6B0_sub_14163AD40(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(&g_rip_14317061C));
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(u32)(*(u16*)(&g_rip_14317062C));
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1415D6720_sub_14163AD40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14163AF0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x57ULL) - (cf ? 1 : 0)));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1415D6720_sub_14163AF0C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14163AF31;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14163AF31;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14163AF31;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141658D70_sub_14163AF0C(rcx, rdx, r8, r9);
    rax = F_141656670_sub_14163AF0C(rcx, rdx, r8, r9);
    L_14163AF31:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x120));
    rsi = (u64)(*(u16*)(rsp + 0x148));
    rbp = (u64)(*(u16*)(rsp + 0x140));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14163AF7D;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163AF89;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C24E50));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14163AF0C(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x150));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163AF7D:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1410C1700_sub_14163AF0C(rcx, rdx, r8, r9);
    L_14163AF89:;
    rdi = (u64)(*(u16*)(rsp + 0x150));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14163B37D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    if (!zf) goto L_14163B386;
    rbx = (u64)(u32)(1ULL);
    L_14163B386:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_14058F540_sub_14163B37D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14163B391(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14163BFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1412686F0_sub_14163BFB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BFEC;
    rcx = (u64)(rax);
    rax = F_1412CD830_sub_14163BFB0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14163BFEC;
    rax = (u64)(u32)((u32)(rax));
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_14163BFB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14163BFEC:;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14163C379(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x1b041c8) = (u8)(((*(u8*)(rbx + 0x1b041c8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x1b041c8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1b041c8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431A53C8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x88) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rax + rcx*8));
    rax = F_14164F8D0_sub_14163C379(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(rsp + 0x88);
    return rax;
}

u64 sub_14163C709(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (0x86cULL)));
    zf = ((u64)(((rax) ^ (0x86cULL))) == 0); sf = ((u64)(((rax) ^ (0x86cULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
